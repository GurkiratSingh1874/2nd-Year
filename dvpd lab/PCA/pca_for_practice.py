
#drug dataset

import pandas as pd
import numpy as np
import matplotlib.pyplot as plt

file="C:/Users/gurki/Downloads/Drug/youth_smoking_drug_data_10000_rows_expanded.csv"
data = pd.read_csv(file)

print()
print("first 5 rows of the dataset:\n",data.head())

pd.set_option("future.no_silent_downcasting",True)
data.replace("Yes",1,inplace=True)
data.replace("No",0,inplace=True)
data.replace("Male",1,inplace=True)
data.replace("Female",0,inplace=True)
data.replace("Both",2,inplace=True)
data.replace("High",2,inplace=True)
data.replace("Middle",1,inplace=True)
data.replace("Low",0,inplace=True)

print()

print("data after encoding:\n",data.head())

columns_to_normalize=['Smoking_Prevalence','Drug_Experimentation','Socioeconomic_Status','Peer_Influence','School_Programs','Family_Background','Mental_Health','Access_to_Counseling','Parental_Supervision','Substance_Education','Community_Support','Media_Influence']
selected_data=data[columns_to_normalize]
normalized_selected_data=(selected_data-selected_data.mean()) / selected_data.std()
print()

print("first 5 rows of standarized data: \n",normalized_selected_data.head())

data1=normalized_selected_data.cov()
eigenvalues,eigenvectors=np.linalg.eig(data1)

pca_data=np.dot(normalized_selected_data,eigenvectors[:,:2])

plt.figure(figsize=(10,6))
plt.scatter(pca_data[:,0],pca_data[:,1])
plt.xlabel("principal component 1")
plt.ylabel("principal component 2")

plt.title("pca projection")

plt.show()

reconstructed_data=np.dot(pca_data,eigenvectors[:,:2].T)
df=pd.DataFrame(reconstructed_data,columns=columns_to_normalize)
df=(df*selected_data.std())+selected_data.mean()

print()
print("first 5 rows of Reconstructed data:\n",df.head())

