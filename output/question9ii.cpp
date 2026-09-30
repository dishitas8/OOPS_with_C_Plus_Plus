#include <bits/stdc++.h>
using namespace std;
class ServiceRecord
{
private:
	string serviceName;
	double serviceCost;
public:
	void read()
	{
		cout<<"Enter service name: ";
		getline(cin>>ws, serviceName);
		cout<<"Enter service cost: ";
		cin>>serviceCost;
	}
	void display() const
	{
		cout<<"Service: "<<serviceName
			 << ", Cost: " <<serviceCost << endl;
	}
	double getCost() const
	{
		return serviceCost;
	}
};
class Vehicle
{
private:
	string vehicleNumber;
	string ownerName;
	int serviceCount;
	ServiceRecord *services;
public:
	Vehicle() : serviceCount(0), services(nullptr)
	{
		cout <<"Enter vehicle number: ";
		getline(cin >>ws,vehicleNumber);
		cout <<"Enter owner name: ";
		getline(cin, ownerName);
		cout << "Enter number of services: ";
		cin >>serviceCount;
		while (serviceCount < 0)
		{
			cout << "Service count cannot be negative. Enter again: ";
			cin >> serviceCount;
		}
		services = new ServiceRecord[serviceCount];
		for (int index = 0; index < serviceCount; ++index)
		{
			cout << "Service " << index + 1 << endl;
			services[index].read();
		}
	}
	void display() const
	{
		cout << "Vehicle number: " << vehicleNumber << endl;
		cout << "Owner name: " << ownerName << endl;
		double totalBill = 0.0;
		cout << "Service records:\n";
		for (int index = 0; index < serviceCount; ++index)
		{
			services[index].display();
			totalBill += services[index].getCost();
		}
		cout << "Total service bill: " << totalBill << endl;
	}
	~Vehicle()
	{
		delete[] services;
	}
};
int main()
{
	Vehicle *vehicle = new Vehicle;
	vehicle->display();
	delete vehicle;
}
