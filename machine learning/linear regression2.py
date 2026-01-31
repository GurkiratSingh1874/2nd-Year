import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_absolute_error,mean_squared_error,r2_score
import matplotlib.pyplot as plt

data= pd.DataFrame({                                     # data entered
    'hours studied':[2,3.5,5,6.5,8,9.5],
    'exam score':[50,60,75,80,90,95]
})

x=data[['hours studied']]
y=data[['exam score']]

x_train,x_test,y_train,y_test=train_test_split(x,y,test_size=0.2,random_state=42)     #splitting of training and testing data        

model=LinearRegression()                   #fitting of training data data
model.fit(x_train,y_train)

y_predict=model.predict(x_train)

mae=mean_absolute_error(y_train,y_predict)
mse=mean_squared_error(y_train,y_predict)
r2=r2_score(y_train,y_predict)

print(f"MAE:{mae},MSE:{mse},R2_score:{r2}")

new_data=[[7]]

predict_score=model.predict(new_data)              #prediction of data

print(f'predictor score:{predict_score}')

plt.scatter(x,y,color='blue')
plt.plot(x,model.predict(x),color='red')
plt.xlabel("hours studied")
plt.ylabel("exam scored")
plt.title(" hours studied vs exam scored")

plt.show()

