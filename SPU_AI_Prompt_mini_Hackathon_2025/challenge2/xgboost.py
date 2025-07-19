import pandas as pd
from sklearn.preprocessing import LabelEncoder
from xgboost import XGBRegressor

# โหลดข้อมูล
train = pd.read_csv('/mnt/data/train (1).csv')
test = pd.read_csv('/mnt/data/test (1).csv')
sample_submission = pd.read_csv('/mnt/data/sample_submission (2).csv')

# กำหนดฟีเจอร์
features = ['distance_km', 'weight_kg', 'zone_type', 'weather_condition', 'day_of_week']

# Label Encoding เหมือนกันทั้ง train และ test
for col in ['zone_type', 'weather_condition', 'day_of_week']:
    le = LabelEncoder()
    train[col] = le.fit_transform(train[col])
    test[col] = le.transform(test[col])

# เทรนโมเดล XGBoost (พารามิเตอร์แนะนำ)
model = XGBRegressor(n_estimators=100, max_depth=5, learning_rate=0.08, random_state=1)
model.fit(train[features], train['delivery_time_minutes'])

# ทำนายผลสำหรับ test set
test_pred = model.predict(test[features])

# ใส่ผลลัพธ์ในไฟล์ submission
submission = sample_submission.copy()
submission['delivery_time_minutes'] = test_pred

# บันทึกไฟล์ submission
submission.to_csv('submission.csv', index=False)
print("สร้างไฟล์ submission.csv เรียบร้อย")
