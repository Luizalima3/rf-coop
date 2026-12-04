// ===== 801902e8 FUN_801902e8 =====

void FUN_801902e8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[0x24] < 0) {
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xb8,0);
    param_1[0x9d] = 1;
    param_1[0xc2] = 0;
    param_1[0xe7] = 0;
    param_1[0x10c] = 0;
  }
  else {
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,param_1[0x24] ^ 0x80000000) - DOUBLE_80575350)
                 / FLOAT_80575360);
    iVar2 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar4 = iVar2 - (iVar2 >> 0x1f);
    iVar3 = iVar1 / 100 + (iVar1 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xb8,iVar1 + (iVar2 - (iVar2 >> 0x1f)) * -10);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xdd,iVar4);
    param_1[0x9d] = 1;
    param_1[0xc2] = 1;
    param_1[0xe7] = 1;
    param_1[0x10c] = 1;
    if (iVar4 < 1) {
      param_1[0xe7] = 0;
    }
    if (iVar3 - (iVar3 >> 0x1f) < 1) {
      param_1[0x10c] = 0;
    }
    FUN_80190440((int)param_1);
  }
  return;
}
