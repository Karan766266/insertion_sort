void main()
{
    int a[10],i,j,temp,n;
    printf("Enter a range: ");
    scanf("%d",&n);
    printf("Enter %d Numbers",n);
    for(i=0;i<n;i++)
    {
        scanf("%d ",&a[i]);
    }


    for(i=1;i<n;i++)
    {
        temp=a[i];
        for(j=i-1;j>=0&&temp<a[j];j--)
        {
            a[j+1]=a[j];
        }
        a[j+1]=temp;
    }

    printf("After Sorting: ");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }


    getch();
}
