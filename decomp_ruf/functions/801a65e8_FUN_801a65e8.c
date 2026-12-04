// ===== 801a65e8 FUN_801a65e8 =====

void FUN_801a65e8(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint local_28;
  float local_24;
  uint local_20;
  
  if ((int *)param_1[1] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[1]);
    param_1[1] = 0;
  }
  uVar3 = *param_2;
  uVar4 = 100;
  uVar1 = param_2[2];
  param_1[5] = param_2[1];
  local_24 = (float)param_2[1];
  param_1[4] = uVar3;
  fVar2 = FLOAT_8057599c;
  param_1[6] = uVar1;
  local_28 = *param_2;
  local_20 = param_2[2];
  local_24 = local_24 + fVar2;
  if (param_3 != 0) {
    uVar4 = 99;
  }
  piVar5 = FUN_800d7768(uVar4,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
  uVar3 = countLeadingZeros(param_3);
  param_1[1] = (uint)piVar5;
  *param_1 = uVar3 >> 5;
  if (param_1[3] != 0xffffffff) {
    FUN_801206f4(-0x7fb46180,param_1[3]);
    param_1[3] = 0xffffffff;
  }
  return;
}
