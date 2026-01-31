

#include <stdio.h>
struct student{
	int roll_no;
	char *name;
	int sub_marks[6];
};
int totalMarks(struct student s1){
	int i ;
	int total = 0;
	for(i = 0; i < sizeof(s1.sub_marks) / sizeof(s1.sub_marks[0]); i++){
	total += s1.sub_marks[i];
	}
	return total;
}
void display(struct student s1){
	int i ;
	printf("%d \n",s1.roll_no);
	printf("%s \n", s1.name);
	for(i = 0; i < sizeof(s1.sub_marks) / sizeof(s1.sub_marks[0]);  i++){
		printf("%d ",s1.sub_marks[i]);
	}
}
int main(){
	struct student s1 ={23, "Neha", {10,10,10,10,10,10}
	};
	display(s1);
	printf("\n");
	printf("%d",totalMarks(s1));
}