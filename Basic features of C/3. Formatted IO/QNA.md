### How to print "%" character
Ans: by using two consequetive `%%` like this:
```
printf("%%");
```
it will print 
```
%
```

### How far apart are the tab stops? (`\t`)
Effects of printing `\t` isnt defined in C so theres no guarentee, depends upon OS, however its typically 8 characters apart.

### What happens when you enter nonnumeric input in `scanf`
lets suppose:
```
scanf("%d",&i);
```
- if user enters something like `54fjs`:
		scanf reads the 54 and remaining character (fjs) are left to be read by next call of scanf or some other input function
- if user enters something like `fjs`
		in this case value of `i` is undefined and `fjs` is left to be read.

### What happens when user puts commas or other puntuation mark between number
```
scanf("%d%d", &a, &b)
```
if user enters something like `2,3`
scanf will read 2 and assign to a, then searches for beginning of second number and encounters the comma. Since numbers cant begin with comma, scanf returns immediately and comma and second number are left for next call.
We can fix this by doing 
```
scanf("%d,%d", &a, &b)
```
but it will ALWAYS require comma