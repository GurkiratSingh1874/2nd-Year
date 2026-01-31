import numpy as np
from sklearn.linear_model import LinearRegression
import matplotlib.pyplot as plt
x=np.array([100,150,200,250,300]).reshape(-1,1) #house size in sq. feet
y=np.array([250000,350000,450000,550000,650000])   #prices
model=LinearRegression()

model.fit(x,y) #fitting of model


new_house_size=np.array([175,225]).reshape(-1,1)       # new house size

predict_prices=model.predict(new_house_size)        #predicting prizes
print("intercept=",model.intercept_)
print("slope=",model.coef_[0])

plt.scatter(x,y,color='blue',label='data')
plt.plot(x,model.predict(x),color='red',label='regressive line')
plt.scatter(new_house_size,predict_prices,color='green',label='predictors')

plt.xlabel("House Size")
plt.ylabel("prices")
plt.title("simple example for linear regression")
plt.show()
