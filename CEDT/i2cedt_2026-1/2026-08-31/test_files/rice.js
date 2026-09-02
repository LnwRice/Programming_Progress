// ฟังก์ชันสำหรับจัดการเมื่อคลิกปุ่มลบ
function handleClickDelete(event){
    const itemRow = event.target.parentElement.parentElement;
    const itemName = itemRow.querySelector("td:nth-child(1)").textContent;
    alert("The delete button ("+itemName+") was clicked!");
    // คำสั่งลบแถวออกจากตารางจริง
    itemRow.remove();
}

// ผูก Event Click ให้กับปุ่มลบที่มีอยู่แล้วทั้งหมดตอนโหลดหน้าเว็บ
const deleteButtonList = document.querySelectorAll(".deletebutton");
deleteButtonList.forEach(deleteButton => {
    deleteButton.addEventListener("click", handleClickDelete);
});

// Add click event listener to the add button
document.querySelector("#addbutton").addEventListener("click", function(event) {
    // 1. ดึงค่าที่ผู้ใช้กรอกมาจาก input และ select
    const itemName = document.querySelector("#itemname-input").value;
    const buyerName = document.querySelector("#name-to-add").value;
    const price = document.querySelector("#price-to-add").value;

    // 2. ตรวจสอบว่ากรอกข้อมูลครบถ้วนหรือไม่
    if (itemName === "" || buyerName === "" || price === "") {
        alert("กรุณากรอกข้อมูลให้ครบถ้วนก่อนเพิ่มรายการ!");
        return;
    }

    // 3. สร้างแถวใหม่ (<tr>) สำหรับใส่ข้อมูล
    const table = document.querySelector("#itemlist-table");
    const newRow = document.createElement("tr");
    newRow.className = "item";

    // 4. กำหนดโครงสร้าง HTML ภายในแถวใหม่โดยดึงค่าที่ผู้ใช้กรอกมาใส่
    newRow.innerHTML = `
        <td>${itemName}</td>
        <td>${buyerName}</td>
        <td>${price}</td>
        <td><button type="button" class="deletebutton">DEL</button></td>
    `;

    // 5. ผูก Event Click ให้ปุ่มลบในแถวใหม่ที่เพิ่งสร้างขึ้นมาด้วย
    newRow.querySelector(".deletebutton").addEventListener("click", handleClickDelete);

    // 6. นำแถวใหม่ไปต่อท้ายใน <tbody> ของตาราง
    table.querySelector("tbody").appendChild(newRow);

    // 7. ล้างข้อมูลในช่องกรอก (Input) ให้ว่างเพื่อรอรับค่าถัดไป
    document.querySelector("#itemname-input").value = "";
    document.querySelector("#name-to-add").value = "";
    document.querySelector("#price-to-add").value = "";

    alert("The add button was clicked and new item added!");
});