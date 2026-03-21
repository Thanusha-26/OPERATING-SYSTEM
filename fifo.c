#include<stdio.h>
int main()
{
	int nf,np,k=0,pf=0,j;
	printf("Enter number of frames : ");
	scanf("%d",&nf);
	int frames[nf];
	printf("Enter number of pages : ");
	scanf("%d",&np);
	int i,pages[np];
	for(i=0;i<np;i++)
	{
		printf("enter page[%d] : ",i);
		scanf("%d",&pages[i]);	
	}
	for(i=0;i<nf;i++)
	{
		frames[i]=-1;
	}
	for(i=0;i<np;i++)
	{
		int page=pages[i];
		int flag=0;
		for(j=0;j<nf;j++)
		{
			if(pages[i]==frames[j])
			{
				flag=1;
				break;
			}
		}
		if(flag==0)
		{
			frames[k]=page;
			k=(k+1)%nf;
			pf++;
		}
	}
	for(i=0;i<nf;i++)
	{
		printf("frames[%d] = %d ",i,frames[i]);
	}
	printf("The Total page fault by using FIFO is %d.",pf);
}
