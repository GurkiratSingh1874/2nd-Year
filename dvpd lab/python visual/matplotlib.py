
#pie chart
import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
data=pd.read_csv('C:/Users/gurki/OneDrive/Documents/2nd year/Olympic_Athlete_Bio.csv')
count=data['sex'].value_counts()
labels=['Male','Female']
values=[count[0],count[1]]
plt.pie(values,labels=labels,colors=['g','b'],autopct='%1.1f%%')
plt.title('gendeer ratios of olympic athelets')
plt.show()



#histogram
import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
data=pd.read_csv('C:/Users/gurki/OneDrive/Documents/2nd year/Olympic_Athlete_Bio.csv')
data['born'] = pd.to_datetime(data['born'], format = '%d %B %Y', errors = 'coerce')
data['birth_year'] = data['born'].dt.year
year_counts = data['birth_year'].value_counts().sort_index()
plt.hist(data['birth_year'].dropna(), bins =22, color ='r', edgecolor= 'k')
plt.title('Number of Athletes by Year')
plt.xlabel('Years')
plt.ylabel('Number of Athletes')
plt.show()



#bargraph
import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
data=pd.read_csv('C:/Users/gurki/OneDrive/Documents/2nd year/Olympic_Athlete_Bio.csv')
country_nums = data['country'].value_counts()
threshold = 2000
filtered_countries = country_nums [country_nums >= threshold]
filtered_countries.plot(kind= 'barh', color = 'm')
plt.title('Number of Olympic Athletes by country', color = '#003300')
plt.yticks (fontsize= 7, color = '#003300') 
plt.ylabel('Countries', color = '#003300')
plt.xlabel('No. of Athletes', color = '#003300')
plt.show()



#stacked bar graph
import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
data=pd.read_csv('C:/Users/gurki/OneDrive/Documents/2nd year/Olympic_Athlete_Bio.csv')
country_gender_counts = data.groupby(['country', 'sex']).size().unstack(fill_value=0)
minimum = 1500
country_vals = data['country'].value_counts()
indices= country_vals [country_vals >= minimum].index
coun_counts= country_gender_counts.loc [indices] 
ax =coun_counts.plot(kind= 'barh', colormap= 'tab10', figsize =(10,7))
ax.set_title('Number of athletes by Country and Gender', color = '#00134D')
ax. legend(title = 'Gender')
ax.set_ylabel('Countries', color ='#00134D')
plt.tight_layout()
plt.show()




