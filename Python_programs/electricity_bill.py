elec_unit=float(input("Enter the electricity unit consumed: "))
if elec_unit <= 50 and elec_unit > 0:
    bill=elec_unit*0.5
elif elec_unit <= 150 and elec_unit > 50:
    bill=25+(elec_unit-50)*0.75       #25=50*0.5
elif elec_unit <= 250 and elec_unit > 150:
    bill=62.5+(elec_unit-100)*1.2     #62.5=50*0.5+100*0.75
elif elec_unit > 250:
    bill=187.5+(elec_unit-200)*1.5    #187.5=50*0.5+100*0.75+100*1.2
    #additional surcharge of 20% on the total bill
    surcharge=bill*0.2
    bill+=surcharge
print("The electricity bill is: Rs.", bill)