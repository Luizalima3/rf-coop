// ===== 8006edf0 FUN_8006edf0 =====

void FUN_8006edf0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a0c();
  piVar2 = (int *)uVar3;
  if (piVar2 == (int *)0x0) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0x90))(param_3);
      (**(code **)(*param_3 + 0x90))(param_3);
    }
  }
  else {
    uVar1 = countLeadingZeros(piVar2[0x2e]);
    if ((uVar1 >> 5 == 0) && (uVar1 = countLeadingZeros(piVar2[0x2e] + -2), uVar1 >> 5 != 0)) {
      (**(code **)(*piVar2 + 0x124))(piVar2);
      (**(code **)(*piVar2 + 0x128))(piVar2);
      (**(code **)(*piVar2 + 0x104))(piVar2);
      (**(code **)(*piVar2 + 0x10c))(piVar2);
      (**(code **)(*piVar2 + 0x114))(piVar2);
      (**(code **)(*piVar2 + 0x11c))(piVar2);
    }
    (**(code **)(*piVar2 + 0x28))(piVar2);
    (**(code **)(*piVar2 + 0x2c))(piVar2);
  }
  FUN_8006ebd8((int)((ulonglong)uVar3 >> 0x20));
  FUN_80255a58();
  return;
}
