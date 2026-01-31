

#seaborn
import seaborn as sns
import matplotlib.pyplot as plt

tips = sns.load_dataset("tips")

tips_short=tips.head(150)
print(tips_short)
plt.figure(figsize=(10,6))
sns.scatterplot(x="total_bill", y="tip", data=tips_short)
plt.title('Scatterplot of Total Bill vs Tip')
plt.show()



#histogram
import seaborn as sns
import matplotlib.pyplot as plt

tips = sns.load_dataset("tips")
plt.figure(figsize=(10,6))
sns.histplot(tips["total_bill"], kde=True)
plt.title('Histogram of Total Bill')
plt.show()



#boxplot
import seaborn as sns
import matplotlib.pyplot as plt

tips = sns.load_dataset("tips")
plt.figure(figsize=(10,6))
sns.boxplot(x="day", y="total_bill", data=tips ,palette='magma')
plt.title('Boxplot of Total Bill by Day')
plt.show()




