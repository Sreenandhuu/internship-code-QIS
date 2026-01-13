// // // // // // public class Main{
// // // // // //     public static void main(String[] args) {
// // // // // //         Animal a=new Animal();
// // // // // //         a.sound();
// // // // // //         Dog b=new Dog();
// // // // // //         b.sound();
// // // // // //         b.bark();
// // // // // //         Doberman d =new Doberman();
// // // // // //         d.tail();
// // // // // //         d.bark();
// // // // // //         d.sound();

// // // // // //         Cat c=new Cat();
// // // // // //         c.eye();
// // // // // //         c.sound();
// // // // // //         Hen h=new Hen();
// // // // // //         h.flying();
// // // // // //         h.runner();


// // // // // //         Lion l=new Lion();
// // // // // //         l.eye();
// // // // // //         l.flying();
// // // // // //     }
// // // // // // }
// // // // // // //parant
// // // // // // class  Animal{

// // // // // //     void sound(){
// // // // // //         System.out.println("allmost animals have sound");
// // // // // //     }
// // // // // // }
// // // // // // //1single
// // // // // // class Dog extends Animal{
// // // // // //     void bark(){
// // // // // //         System.out.println("dog bark bow..");
// // // // // //     }

// // // // // // }
// // // // // // //2multilevel
// // // // // // class Doberman extends Dog{
// // // // // //     void tail(){
// // // // // //         System.out.println(" have long tail");
// // // // // //     }
// // // // // // }
// // // // // // //3hir
// // // // // // class Cat extends Animal{
// // // // // //     void eye(){
// // // // // //         System.out.println("some cat have blue eye");
// // // // // //     }
// // // // // // }
// // // // // // //4muliple 
// // // // // // interface Run{
// // // // // //     void runner();
// // // // // // }
// // // // // // interface Fly{
// // // // // //     void flying();
// // // // // // }
// // // // // // class Hen implements Run,Fly{
// // // // // //     public void runner(){
// // // // // //         System.out.println(" hen can run ");
// // // // // //     }
// // // // // //     public void flying(){
// // // // // //         System.out.println("Hen can fly");
// // // // // //     }

// // // // // // }

// // // // // // //5 hybrid?mulip+hir
// // // // // // // interface Kill{
// // // // // // //     void killing();
// // // // // // // }
// // // // // // class Lion extends Cat implements Fly{
// // // // // //     public void flying(){
// // // // // //         System.out.println("lion cant  fly like birds");
// // // // // //     }


// // // // // // }

// // // // // //abstrion metho

// // // // // // abstract class Resturant {
// // // // // //     abstract void makeFood();//abstract method
// // // // // //     abstract void giveFood();
// // // // // //     void menu(){
// // // // // //         System.out.println("we have both veg and non");//non abstract method
// // // // // //     }
// // // // // // }
// // // // // // class IndianResturant extends Resturant{
// // // // // //     void makeFood(){
// // // // // //         System.out.println("making indian stylefood");
// // // // // //     }
// // // // // //     void giveFood(){
// // // // // //         System.out.println("serves indian food");
// // // // // //     }

// // // // // // }
// // // // // // public class Main {

// // // // // //     public static void main(String[] args) {
// // // // // //         IndianResturant r=new IndianResturant();
// // // // // //         r.makeFood();
// // // // // //         r.menu();
// // // // // //         r.giveFood();
// // // // // //     }
// // // // // // }
// // // // // //using interface 

// // // // // //  interface Resturant {
// // // // // //     void makeFood();
// // // // // //     void giveFood();

// // // // // //  }
// // // // // //  class IndianResturant implements Resturant{
// // // // // //     public void makeFood(){
// // // // // //         System.out.println(" indian style food making");
// // // // // //     }
// // // // // //     public void giveFood(){
// // // // // //         System.out.println("giving indian food");
// // // // // //     }
// // // // // //  }
// // // // // //  public class Main {
// // // // // //  public static void main(String[] args) {
    
 
// // // // // //     IndianResturant r=new IndianResturant();
// // // // // //     r.makeFood();
// // // // // //     r.giveFood();
// // // // // //  }
// // // // // // }

// // // // // //overriding

// // // // //  class Indian {
// // // // //     void sound(){
// // // // //         System.out.println("i can speek indian languages");
// // // // //     }

// // // // // }
// // // // // class  Kerala extends Indian{
// // // // //     void sound(){
// // // // //         System.out.println("i can speekin ,malayalam");
// // // // //     }
// // // // // }

// // // // // class Delhi extends Indian{
// // // // //     void sound(){
// // // // //         System.out.println("i can also speek in hindi");
// // // // //     }
// // // // // }
// // // // // public class Main {

// // // // //     public static void main(String[] args) {
        
// // // // //         Indian m=new Indian();
// // // // //         m.sound();
// // // // //         Kerala j= new Kerala();
// // // // //         j.sound();
// // // // //         Delhi k=new Delhi();
// // // // //         k.sound();
// // // // //     }
// // // // // }


// // // // //over loading
// // // // // class Adding{
// // // // //     int add(int a,int b){
// // // // //         return a+b;
// // // // //     }
// // // // //     double add(double c,double d){
// // // // //         return c+d;
// // // // //     }
// // // // // }

// // // // // public class Main {

// // // // //     public static void main(String[] args) {
// // // // //          Adding a=new Adding();
// // // // //          System.out.println(a.add(2,4));
// // // // //          System.out.println(a.add(2.5,2.5));
// // // // //     }
// // // // // }
// // // // //operater

// // // // // public class Main {
// // // // //     public static void main(String[] args) {
// // // // //         int result=10+20;
// // // // //         System.out.println(result);


// // // // //         String a="achu ";
// // // // //         String b="ammu";
// // // // //         System.out.println(a+b);
// // // // //     }

    
// // // // // }









// // // // //cons
// // // // // class Student{
// // // // //      int rollno;
// // // // //      String name;
    
// // // // //     //  Student(int rollno,String name){
// // // // //     //     this.rollno=rollno;
// // // // //     //     this.name=name;
// // // // //     //  }
// // // // //     //  void display(){
// // // // //     //     System.out.println("roll number: "+rollno +"  and name:  "+name);
// // // // //     //  }

// // // // // }
// // // // // public class Main {

// // // // //     public static void main(String[] args) {
// // // // //         Student s=new Student();
// // // // //         // s.display();
// // // // //         System.out.println("rollnumber  "+s.rollno+"  name "+s.name);

// // // // //     }
// // // // //}

// // // // //cop
// // // // // class Student{
// // // // //     int roll;
// // // // //     String name;
// // // // //     Student (int roll,String name){
// // // // //         this.roll=roll;
// // // // //         this.name=name;

// // // // //     }
// // // // //     Student(Student s){
// // // // //         this.roll=s.roll;
// // // // //         this.name=s.name;

// // // // //     }
// // // // //     void display(){
// // // // //         System.out.println(roll+"roll"+name);
// // // // //     }
// // // // // }
// // // // // public class Main {

// // // // //     public static void main(String[] args) {
// // // // //         Student a1=new Student(10,"Sree");
// // // // //         Student a2=new Student(a1);
// // // // //         a1.display();
// // // // //         a2.display();
// // // // //     }
    
// // // // // }
// // // // // //priv
// // // // // class Student{
// // // // //     String name;

// // // // //     private Student(String name){
// // // // //         this.name =name;

// // // // //     }
// // // // //     public static Student getStudent(String name){
// // // // //         return new Student(name);
// // // // //     }
// // // // //     void display(){
// // // // //         System.out.println(name);
// // // // //     }
// // // // // }
// // // // // public class Main {
// // // // // public static void main(String[] args) {
// // // // //     //Student s=new Student();
// // // // //     Student s=Student.getStudent("sree");
     

// // // // //     s.display();

// // // // // }
    
// // // // // }


// // // // class Student{
// // // //     String name;
// // // //     Student(String name){
// // // //         this.name=name;
// // // //     }
// // // // }
// // // // class Boy extends Student{
// // // //     int roll;
    
// // // //     Boy(int roll,String name){
// // // //         super(name);
// // // //         this.roll=roll;
// // // //     }
// // // //     void display(){
// // // //         System.out.println("roll="+this.roll);
// // // //         System.out.println("name="+super.name);
// // // //     }

// // // // }
// // // // public class Main {
// // // //     public static void main(String[] args) {
        
// // // //         Boy b=new Boy(7, "Sree");
// // // //         b.display();
// // // //     }

    
// // // // }










// // // //  class Student{
// // // //     final int doyear=2002;
    

// // // //     final void display(){
// // // //         System.out.println("the dob is 24/04/"+doyear);
// // // //     }
// // // // }
// // // // // class Boy extends Student{
// // // // //     void display(){

// // // // //     }

// // // // // }


// // // // public class Main {
// // // //     public static void main(String[] args) {
// // // //         Student a=new Student();
// // // //         a.display();
        
        
// // // //     }

    
// // // // }
// // // //static

// // // class  Student{
// // //     static String collegename;
// // //     static int nostudent;
// // //     int id=4;
// // //     String name="sree";

// // //      static{
// // //         collegename="Holy Grace ";
// // //         nostudent=58;
// // //         System.out.println("block");

// // //      }
// // //      static void displaycollege(){
// // //         System.out.println("college name "+collegename+"no of Student "+nostudent);


// // //      }

// // // }
// // // class Dog{
// // //     int count= Student.nostudent;


// // // }

// // // public class Main {
// // //     public static void main(String[] args) {
// // //         Student s= new Student();
// // //         System.out.println("id is  "+s.id+" name is "+s.name);
// // //         Student.displaycollege();

// // //         Dog d= new Dog();
// // //         System.out.println("noof student"+d.count);
// // //     }

    
// // // }
// //  public class Main {
 
// //     public static void main(String[] args) {
// //         try{
// //             System.out.println("befor / tion");
// //             int a=10/0;
// //             System.out.println("afrtr exception");

// //         }catch(Exception e){
// //             System.out.println("not work / by zero");
// //         } finally{
        
// //             System.out.println(" always work it");
// //         }
// //     }
// //  }

// // public class Main {static void checkage(int age) {
// //         if (age<18){
// //             throw new ArithmeticException("cant enter");
// //         }System.out.println("you can enter");
// //     }
// //     public static void main(String[] args){
// //         try{
// //             checkage(14);
// //         }catch(ArithmeticException e){
// //             System.out.println(e);
// //         }
// //     }

// //}
// public class Main {
//      static void divition(int a,int b) throws ArithmeticException{
//         int c=a/b;
//         System.out.println("ans"+c);
//      }
//      public static void main(String[] args) {
//         try
//         {
//             divition(2, 05);
//         }catch(ArithmeticException e){
//             System.out.println("cnt / by 0");
//         }
//      }

    
// }
