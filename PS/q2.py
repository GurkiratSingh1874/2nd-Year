import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
from scipy.stats import norm

# Load Apple stock price data from Kaggle
data = pd.read_csv("C:/Users/gurki/Downloads/AAPL.csv")

# Calculate daily returns
data['Return'] = data['Adj Close'].pct_change()

# Calculate mean, variance, and standard deviation of daily returns
mean_return = data['Return'].mean()
var_return = data['Return'].var()
std_return = data['Return'].std()

print(f"Mean Return: {mean_return:.4f}")
print(f"Variance of Return: {var_return:.4f}")
print(f"Standard Deviation of Return: {std_return:.4f}")

# Identify distribution of daily returns and fit normal distribution
plt.figure(figsize=(10, 6))
plt.hist(data['Return'].dropna(), bins=50, density=True, alpha=0.6, label='Daily Returns')
x = np.linspace(-0.1, 0.1, 100)
plt.plot(x, norm.pdf(x, loc=mean_return, scale=std_return), 'r', label='Normal Distribution')
plt.title('Distribution of Daily Returns')
plt.xlabel('Return')
plt.ylabel('Density')
plt.legend()
plt.show()

# Use Central Limit Theorem to sample means of daily returns
sample_sizes = [10, 50, 100, 500]
fig, axes = plt.subplots(nrows=2, ncols=2, figsize=(12, 10))

for i, size in enumerate(sample_sizes):
    samples = [data['Return'].dropna().sample(size).mean() for _ in range(1000)]
    ax = axes[i // 2, i % 2]
    ax.hist(samples, bins=30, density=True, alpha=0.6)
    ax.set_title(f'Sample Size: {size}')
    ax.set_xlabel('Sample Mean')
    ax.set_ylabel('Density')

plt.tight_layout()
plt.show()