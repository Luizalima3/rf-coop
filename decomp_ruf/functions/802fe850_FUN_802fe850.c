// ===== 802fe850 FUN_802fe850 =====

void FUN_802fe850(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  
  piVar5 = (int *)param_1[1];
  param_1[0xa6] = (int)param_2;
  param_1[0xa2] = param_3;
  param_1[0xa3] = param_4;
  param_1[0xa4] = param_5;
  *(undefined1 *)(param_1 + 0xa5) = 1;
  if (piVar5 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x40))(param_2);
    iVar3 = (**(code **)(*piVar5 + 0xc))(piVar5,iVar2);
    if (iVar3 == 0) {
      bVar1 = false;
    }
    else {
      param_1[300] = iVar3;
      param_1[299] = param_1[0xa6];
      param_1[0x12d] = iVar2;
      param_1[0x12e] = (int)FUN_802fe944;
      param_1[0x12f] = (int)param_1;
      puVar4 = FUN_8030abd4();
      FUN_8030ad4c((int)puVar4,(int)(param_1 + 0x127),1);
      bVar1 = true;
    }
  }
  if (!bVar1) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  return;
}
