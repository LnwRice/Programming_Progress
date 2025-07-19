import pandas as pd
import numpy as np
from sklearn.linear_model import LinearRegression
from sklearn.preprocessing import OneHotEncoder

# โหลดข้อมูล
train = pd.read_csv("train (1).csv")
test = pd.read_csv("test (1).csv")
sample_submission = pd.read_csv("sample_submission (2).csv")

# ฟีเจอร์ที่ใช้
features = ['distance_km', 'weight_kg', 'zone_type', 'weather_condition', 'day_of_week']
cat_features = ['zone_type', 'weather_condition', 'day_of_week']

# One-hot encoding สำหรับ categorical features
encoder = OneHotEncoder(handle_unknown='ignore', sparse=False)
encoder.fit(train[cat_features])

# แปลงข้อมูล train
X_cat_train = encoder.transform(train[cat_features])
X_num_train = train[['distance_km', 'weight_kg']].values
X_train = np.hstack([X_num_train, X_cat_train])
y_train = train['delivery_time_minutes'].values

# แปลงข้อมูล test
X_cat_test = encoder.transform(test[cat_features])
X_num_test = test[['distance_km', 'weight_kg']].values
X_test = np.hstack([X_num_test, X_cat_test])

# สร้างและเทรน Linear Regression
lr = LinearRegression()
lr.fit(X_train, y_train)

# ทำนาย test set
y_pred_test = lr.predict(X_test)

# เตรียมไฟล์ submission
submission = sample_submission.copy()
submission['delivery_time_minutes'] = y_pred_test

# บันทึกไฟล์ submission
submission.to_csv("submission.csv", index=False)
