void main(){
	double bs = 7000;
	double ts, da, ta, hra, total;
	
	if (bs <= 5000)
	{
		da = bs * 0.10;
		ta =  bs * 0.20;
		hra =  bs * 0.25;
	}
	else{
		da = bs * 0.15;
		ta = bs * 0.25;
		hra = bs * 0.30;
	}
	
	ts = bs + ta + da + hra;
	
	printf("Basic Salary : %.2f\n", bs);
    printf("DA           : %.2f\n", da);
    printf("TA           : %.2f\n", ta);
    printf("HRA          : %.2f\n", hra);
    printf("Total Salary : %.2f\n", total);
}