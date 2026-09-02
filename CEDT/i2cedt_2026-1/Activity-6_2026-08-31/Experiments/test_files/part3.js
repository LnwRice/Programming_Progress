// ฟังก์ชันสำหรับจัดการเมื่อคลิกปุ่มลบ
function handleClickDelete(event) {
    const itemRow = event.target.closest("tr");
    const itemName = itemRow.querySelector("td:nth-child(1)").textContent.trim();
   
    // ลบแถวออกจากตารางจริง
    itemRow.remove();
   
    // อัปเดตรหัส #ID ของรายการที่เหลือใหม่
    reindexItems();
}


// ฟังก์ชันสำหรับรันหมายเลข #ID ใหม่หลังลบแถว
function reindexItems() {
    const rows = document.querySelectorAll("#itemlist-table tbody tr");
    rows.forEach((row, index) => {
        const idSpan = row.querySelector(".item-id");
        if (idSpan) {
            idSpan.textContent = `#${String(index + 1).padStart(2, "0")}`;
        }
    });
}


// ผูก Event Click ให้กับปุ่มลบที่มีอยู่แล้วทั้งหมดตอนโหลดหน้าเว็บ
document.addEventListener("DOMContentLoaded", () => {
    const deleteButtonList = document.querySelectorAll(".deletebutton");
    deleteButtonList.forEach(deleteButton => {
        deleteButton.addEventListener("click", handleClickDelete);
    });
});


// Event Listener สำหรับปุ่มเพิ่ม (ADD)
document.querySelector("#addbutton").addEventListener("click", function(event) {
    event.preventDefault(); // ป้องกันการ Refresh หน้าจอ


    // 1. ดึงค่าที่ผู้ใช้กรอกมาจาก input และ select
    const itemNameInput = document.querySelector("#itemname-input");
    const buyerNameInput = document.querySelector("#name-to-add");
    const priceInput = document.querySelector("#price-to-add");


    const itemName = itemNameInput.value.trim();
    const buyerName = buyerNameInput.value;
    const price = parseFloat(priceInput.value);


    // 2. ตรวจสอบว่ากรอกข้อมูลครบถ้วนหรือไม่
    if (!itemName || !buyerName || isNaN(price)) {
        alert("กรุณากรอกข้อมูลให้ครบถ้วนก่อนเพิ่มรายการ!");
        return;
    }


    // 3. คำนวณรหัส #ID สำหรับรายการใหม่
    const tbody = document.querySelector("#itemlist-table tbody");
    const currentRowsCount = tbody.querySelectorAll("tr").length;
    const nextId = `#${String(currentRowsCount + 1).padStart(2, "0")}`;


    // 4. สร้างแถวใหม่ (<tr>) สำหรับใส่ข้อมูล
    const newRow = document.createElement("tr");
    newRow.className = "item";


    // 5. กำหนดโครงสร้าง HTML ให้สอดคล้องกับธีม HUD
    newRow.innerHTML = `
        <td><span class="item-id">${nextId}</span> ${escapeHtml(itemName)}</td>
        <td>${escapeHtml(buyerName)}</td>
        <td class="price">${price.toFixed(2)}</td>
        <td><button type="button" class="deletebutton">DEL</button></td>
    `;


    // 6. ผูก Event Click ให้ปุ่มลบในแถวใหม่
    newRow.querySelector(".deletebutton").addEventListener("click", handleClickDelete);


    // 7. นำแถวใหม่ไปต่อท้ายใน <tbody>
    tbody.appendChild(newRow);


    // 8. ล้างข้อมูลในช่องกรอก (Input) ให้ว่าง
    itemNameInput.value = "";
    buyerNameInput.value = "";
    priceInput.value = "";
});


// ฟังก์ชันป้องกัน XSS
function escapeHtml(str) {
    return str.replace(/[&<>"']/g, function(m) {
        return {
            '&': '&amp;',
            '<': '&lt;',
            '>': '&gt;',
            '"': '&quot;',
            "'": '&#039;'
        }[m];
    });
}
