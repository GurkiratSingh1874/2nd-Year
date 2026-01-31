import pandas as pd
import numpy as np
import matplotlib.pyplot as plt


data = pd.read_csv("C:/Users/gurki/Downloads/data_14_11_1.csv")


X = data['X'].values
Y = data['Y'].values


plt.scatter(X, Y, color='blue', label='Data Points')
plt.xlabel('X')
plt.ylabel('Y')
plt.title('Data Points')
plt.legend()
plt.show()


def mean_squared_error(Y, Y_pred):
    return np.mean((Y - Y_pred) ** 2)


def gradient_descent(X, Y, learning_rate, iterations):
    m = 0  
    c = 0  
    n = len(Y)
    loss_history = []

    for _ in range(iterations):
        Y_pred = m * X + c
        loss = mean_squared_error(Y, Y_pred)
        loss_history.append(loss)

       
        dm = (-2/n) * np.dot(X, (Y - Y_pred))  
        dc = (-2/n) * np.sum(Y - Y_pred)      
       
        m -= learning_rate * dm
        c -= learning_rate * dc

    return m, c, loss_history


learning_rate = 0.0001
iterations = 20
m, c, loss_history = gradient_descent(X, Y, learning_rate, iterations)


plt.scatter(X, Y, color='blue', label='Data Points')
plt.plot(X, m * X + c, color='red', label='Best Fit Line')
plt.xlabel('X')
plt.ylabel('Y')
plt.title('Best Fit Line')
plt.legend()
plt.show()


plt.plot(range(iterations), loss_history, color='green')
plt.xlabel('Iterations')
plt.ylabel('Mean Squared Error')
plt.title('Loss Function Over Iterations')
plt.show()

