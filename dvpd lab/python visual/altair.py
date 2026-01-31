


#line chart
import altair as alt
import pandas as pd

weather = pd.read_csv('/seattle-weather.csv')
w=weather.head(367)

line_chart = alt.Chart(w).mark_line().encode(
    x='date:T',
    y='temp_max:Q'
).properties(
    title="Max Temperature Over Time"
)

line_chart



#area chart
import altair as alt
import pandas as pd

stocks = pd.read_csv('/stocks.csv')

area_chart = alt.Chart(stocks[stocks['symbol'] == 'GOOG']).mark_area().encode(
    x='date:T',
    y='price:Q'
).properties(
    title="Google Stock Price Over Time"
)

area_chart



#sscatter plot
import altair as alt
import pandas as pd
import seaborn as sns


penguins = sns.load_dataset('penguins')


penguins.to_csv('penguins.csv', index=False)

penguins = pd.read_csv('penguins.csv')


scatter_plot = alt.Chart(penguins).mark_circle(size=60).encode(
    x=alt.X('flipper_length_mm:Q', scale=alt.Scale(domain=[140, penguins['flipper_length_mm'].max()])),
    y=alt.Y('body_mass_g:Q', scale=alt.Scale(domain=[2000, penguins['body_mass_g'].max()])),
    color='species:N'
).properties(
    title="Flipper Length vs Body Mass of Penguins"
)

scatter_plot





