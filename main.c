        #include <stdio.h>
        #include<stdlib.h>

        void AddStudent();
        void StudentRecords();
        void SearchStudent();
        void DeleteStudent();

        struct Student 
        { 
            char firstname[200];
            char secondname[200]; 
            int rollno; 
            char class[200]; 
            char vill[2000]; 
            float percentage; };

        int main(void)
        {
            int choice;

            while (1)
            {
                printf("\t\t\t======= STUDENT DATABASE MANAGEMENT SYSTEM =======\n\n\n\n");
                printf("\t\t\t\t1. Add Student\n");
                printf("\t\t\t\t2. Student Records\n");
                printf("\t\t\t\t3. Search Student\n");
                printf("\t\t\t\t4. Delete Student\n");
                printf("\t\t\t\t5. Exit\n");
                printf("\n\n\t\t\t______________________________________________________\n\n\n");
                
                
                printf("\t\t\t\tEnter choice: ");
                scanf("%d", &choice);
                switch(choice)
                {
                case 1:
                    system("cls");
                    AddStudent();
                    system("cls");
                    break;

                case 2:
                    system("cls");
                    StudentRecords();
                    printf("\t\t\t\t\t\t\t\t\n\n\n press any key to exit:");
                    getchar();
                    getchar();
                    system("cls");
                    break;
                case 3:
                    system("cls");
                    SearchStudent();
                    printf("\t\t\t\t\t\t\t\t\n\n\n press any key to exit:");
                    getchar();
                    getchar();
                    system("cls");
                    break;
                case 4:
                    system("cls");
                    DeleteStudent();
                    printf("\t\t\t\t\t\t\t\t\n\n\n press any key to exit:");
                    getchar();
                    getchar();
                    system("cls");
                    break;


                }
            }

            return 0;
        }
        void AddStudent()
        {
            char another;
            FILE *fp;
            struct Student data;
            do
            {
                system("cls");
                printf("\t\t\t\t=======ADD STUDENT INFORMATIONS========\n\n\n\n");
                fp=fopen("StudentData.dat","ab");
                printf("\n\t\t\t\tenter the first name:");
                scanf("%199s",data.firstname);
                printf("\n\t\t\t\tenter the second name:");
                scanf("%199s",data.secondname);
                printf("\n\t\t\t\tenter the rollno     :");
                scanf("%d",&data.rollno);
                printf("\n\t\t\t\tenter the class      :");
                scanf("%199s",data.class);
                printf("\n\t\t\t\tenter the adress     :");
                scanf("%199s",data.vill);
                printf("\n\t\t\t\tenter the percentage :");
                scanf("%f",&data.percentage);
                printf("\n\n\n\t\t\t\t_____________________________________________");

                if(fp==NULL)
                {
                    printf("\n\n\n\t\t\t\t-CANT ACCESS THE FILE DEAR-");
                }
                else
                {
                    printf("\n\n\t\t\t\tyoure detials have been successfully saved");
                    
                } 
                
                fwrite(&data, sizeof(struct Student), 1, fp);
                fclose(fp);
                printf("\n\n\t\t\t\tdo you wanna add another student???");
                scanf(" %c",&another);
            }while(another=='y'||another=='Y');
        }
        void StudentRecords()
        {
             FILE *fp;
             struct Student data;
             fp=fopen("StudentData.dat","rb");
             printf("\t\t\t\t=======STUDENT RECORDS><========\n\n\n\n");
              if(fp==NULL)
                {
                    printf("\n\n\n\t\t\t\t-CANT ACCESS THE FILE MAM-");
                }
                else
                {
                    printf("\n\n\t\t\t\tRECORDS");
                    printf("\n\t\t\t\t______________________\n\n\n");
                } 
                while (fread(&data, sizeof(struct Student), 1, fp) == 1)
                {
                printf("\n\t\t\t\tenter the first name: %s %s",data.firstname,data.secondname);
                printf("\n\t\t\t\tenter the rollno     : %d",data.rollno);
                printf("\n\t\t\t\tenter the class      : %s",data.class);
                printf("\n\t\t\t\tenter the adress     : %s",data.vill);              
                printf("\n\t\t\t\tenter the percentage : %f",data.percentage);
                printf("\n\n\n\t\t\t\t_____________________________________________\n\n");

                }
                fclose(fp);
                getchar();
        }
void SearchStudent()
{
    
    FILE *fp;
    struct Student data;
    int rollno;
    int found=0;
    fp=fopen("StudentData.dat","rb");
    printf("\t\t\t\t=======STUDENT SEARCH :3========\n\n\n\n");
    printf("\n\t\t\t\tenter the rollno     : ");
    scanf("%d",&rollno);
    while (fread(&data, sizeof(struct Student), 1, fp) == 1)
                {
                    if(data.rollno==rollno)
                    {
                        found=1;
                printf("\n\t\t\t\tenter the first name: %s %s",data.firstname,data.secondname);
                printf("\n\t\t\t\tenter the rollno     : %d",data.rollno);
                printf("\n\t\t\t\tenter the class      : %s",data.class);
                printf("\n\t\t\t\tenter the adress     : %s",data.vill);              
                printf("\n\t\t\t\tenter the percentage : %f",data.percentage);
                printf("\n\n\n\t\t\t\t_____________________________________________\n\n");
                    }

                }
                if(!found)
                {
                    printf("\n\t\t\t\t the person is not to be found");
                }
                fclose(fp);
                getchar();
}
void DeleteStudent()
{
    FILE *fp,*fp1;
    struct Student data;
    int rollno;
    int found=0;
    printf("\t\t\t\t=======STUDENT DELET :)========\n\n\n\n");
    fp=fopen("StudentData.dat","rb");
    fp1=fopen("temp.dat","wb");
    printf("\t\t\t\t enter the roll num to delet:");
    scanf("%d",&rollno);
    if(fp==NULL)
        {
            printf("\n\n\n\t\t\t\t-CANT ACCESS THE FILE MAM-");
        }
     while (fread(&data, sizeof(struct Student), 1, fp))
                {
                    if(data.rollno==rollno)
                    {
                        found=1;
                    }
                    else{
                        fwrite(&data,sizeof(struct Student),1,fp1);

                    }
                }
                fclose(fp);
                fclose(fp1);
                
                if(found)
                {
                    remove("StudentData");
                    rename("temp.dat","Student.dat"); 
                    printf("\n\t\t\trecord deleted successfully!!!!!!\n");         
                }
                if(!found)
                {
                    printf("\n\t\t\t record not found\n");
                }
                getchar();

}