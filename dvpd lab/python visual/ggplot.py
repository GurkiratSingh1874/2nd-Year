


#scatter plot
from plotnine.data import mpg
from plotnine import ggplot, aes, geom_jitter

ggplot(mpg) + aes(x="cty", y="hwy") + geom_jitter()



#box plot
from plotnine.data import mpg
from plotnine import ggplot, aes, geom_boxplot

ggplot(mpg) + aes(x="class", y="hwy") + geom_boxplot()



#count graph
from plotnine.data import mpg
from plotnine import ggplot, aes, geom_count

ggplot(mpg) + aes(x="class", y="hwy") + geom_count()


