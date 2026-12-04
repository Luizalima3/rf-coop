// ===== 8019f530 FUN_8019f530 =====

void FUN_8019f530(int *param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  undefined8 local_10;
  
  iVar3 = (**(code **)(*param_1 + 0x94))();
  if ((iVar3 == 0) && (FUN_800d9ffc(param_1), dVar1 = DOUBLE_805757f8, param_1[0x1d] < 0)) {
    iVar3 = param_1[0x48];
    if (iVar3 == 0) {
      param_1[0x4e] = 0;
      param_1[0x48] = 1;
    }
    else if (iVar3 == 1) {
      uVar2 = param_1[0x4e] + 1U ^ 0x80000000;
      param_1[0x4e] = param_1[0x4e] + 1U;
      if ((float)param_1[0x4a] <= (float)((double)CONCAT44(0x43300000,uVar2) - dVar1)) {
        param_1[0x48] = 2;
        param_1[0x4e] =
             (int)((float)((double)CONCAT44(0x43300000,uVar2) - dVar1) - (float)param_1[0x4a]);
      }
    }
    else if (iVar3 == 2) {
      FUN_8019f680(param_1);
      param_1[0x4f] = 0;
      param_1[0x48] = 3;
    }
    else if (iVar3 == 3) {
      local_10 = (double)CONCAT44(0x43300000,param_1[0x4f] + 1U ^ 0x80000000);
      param_1[0x4f] = param_1[0x4f] + 1U;
      if ((float)param_1[0x4b] <= (float)(local_10 - dVar1)) {
        param_1[0x48] = 1;
      }
    }
  }
  return;
}
