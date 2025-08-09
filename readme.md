# Calculating IQR, Lower fence and Upper fence
### What is IQR?
Interquartile Range (IQR) is a measure of statiscal spread. It shows the range where the middle 50% of data lies and is calculated as: `IQR = Q3 - Q1`.
### What are lower fence and upper fence?
- Q1 (First Quartile): The value below which 25% of data falls.
- Q3 (Third Quartile): The value below which 75% of data falls.
Lower Fence and Upper Fence are boundaries used to detect potential outliers:
- `Lower Fence = Q1 - 1.5 x IQR`
- `Upper Fence = Q3 + 1.5 x IQR`
### What is an outlier?

Any value below the lower fence is considered a potential low outlier.

Any value above the upper fence is considered a potential high outlier.

In this program we read the numbers from a text file, which the numbers are seperated with `,`. 