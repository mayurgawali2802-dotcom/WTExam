interface Vehicle{
	void changeGeer(int newGeer);
	void SpeedUp(int increament);
	void applyBrake(int decreament);
	}
class Bicycle implements Vehicle{
	int speed=0;
 	int geer=1;
	public void  changeGeer(int newGeer){
	geer=newGeer;
	System.out.println("Bicycle Geer Changed to:"+geer);
	}
	public void SpeedUp(int increament){
	speed+=increament;
	System.out.println("Speed Increased to:"+speed);
	}
	public void applyBrake(int decreament){
	speed-=decreament;
	System.out.println("Speed decreased to:"+speed);
	}
	}
class Bike implements Vehicle{
	int speed=0;
 	int geer=1;
	public void  changeGeer(int newGeer){
	geer=newGeer;
	System.out.println("Bike Geer Changed to:"+geer);
	}
	public void SpeedUp(int increament){
	speed+=increament;
	System.out.println("Bike Speed Increased to:"+speed);
	}
	public void applyBrake(int decreament){
	speed-=decreament;
	System.out.println("Bike Speed decreased to:"+speed);
	}
	}
class Car implements Vehicle{
	int speed=0;
 	int geer=1;
	public void  changeGeer(int newGeer){
	geer=newGeer;
	System.out.println("Car Geer Changed to:"+geer);
	}
	public void SpeedUp(int increament){
	speed+=increament;
	System.out.println("Car Speed Increased to:"+speed);
	}
	public void applyBrake(int decreament){
	speed-=decreament;
	System.out.println("Car Speed decreased to:"+speed);
	}
	}
class VehicleDemo{
	public static void main(String[] args){
	Vehicle b1=new Bicycle();
	Vehicle b2=new Bike();
	Vehicle c=new Car();
	b1.changeGeer(2);
	b1.SpeedUp(10);
	b1.applyBrake(7);
	b2.changeGeer(4);
	b2.SpeedUp(11);
	b2.applyBrake(4);
	c.changeGeer(3);
	c.SpeedUp(8);
	c.applyBrake(2);
	}
	}
