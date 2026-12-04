// ===== 8020ac30 FUN_8020ac30 =====

void FUN_8020ac30(int *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  
  fVar4 = FLOAT_80576770;
  iVar1 = *param_4;
  iVar2 = param_4[1];
  iVar3 = param_4[2];
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[6] = iVar1;
  param_1[7] = iVar2;
  param_1[8] = iVar3;
  param_1[9] = iVar1;
  param_1[10] = iVar2;
  param_1[0xb] = iVar3;
  param_1[0xc] = iVar1;
  param_1[0xd] = iVar2;
  param_1[0xe] = iVar3;
  param_1[3] = param_5;
  param_1[2] = (int)fVar4;
  if (param_2 == 0) {
    piVar5 = FUN_800d7768(0x58,param_1 + 6,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[4] = (int)piVar5;
  }
  return;
}
