// ===== 802e4f1c FUN_802e4f1c =====

void FUN_802e4f1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  byte bVar6;
  int *piVar5;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar3 = (**(code **)(*piVar2 + 0x58))();
  if (iVar3 != 0) {
    uVar1 = countLeadingZeros(param_3);
    *(char *)(iVar3 + 0xe) = (char)(uVar1 >> 5);
  }
  bVar4 = (**(code **)(*piVar2 + 100))(piVar2);
  for (bVar6 = 0; bVar6 < bVar4; bVar6 = bVar6 + 1) {
    piVar5 = (int *)(**(code **)(*piVar2 + 0x6c))(piVar2,bVar6);
    (**(code **)(*piVar5 + 0x2c))(piVar5,(int)uVar7,param_3);
  }
  if (param_4 != 0) {
    for (piVar5 = (int *)piVar2[5]; piVar5 != piVar2 + 5; piVar5 = (int *)*piVar5) {
      (**(code **)(piVar5[-1] + 0x60))(piVar5 + -1,(int)uVar7,param_3,param_4);
    }
  }
  FUN_80255a54();
  return;
}
