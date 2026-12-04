// ===== 800b2724 FUN_800b2724 =====

void FUN_800b2724(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_80154f74(&DAT_805711d0,param_1,0,0);
  FUN_8014c23c((int)(param_1 + 0x10a),0);
  FUN_800b516c((int)param_1);
  iVar2 = DAT_804890d0;
  iVar1 = DAT_804890cc;
  param_1[0x346] = DAT_804890c8;
  param_1[0x347] = iVar1;
  param_1[0x348] = iVar2;
  FUN_8007f7d4((int)param_1);
  FUN_800b0fa0((int)param_1);
  uVar3 = param_1[0x52];
  param_1[0x52] = uVar3 | 0x20000000;
  if ((int)(uVar3 | 0x20000000) < 0) {
    param_1[0x9c] = 0;
  }
  param_1[0x3b5] = 0;
  uVar3 = param_1[0x3de] ^ param_1[0x3de] & 1U;
  uVar3 = uVar3 ^ uVar3 & 2;
  uVar3 = uVar3 ^ uVar3 & 4;
  uVar3 = uVar3 ^ uVar3 & 8;
  uVar3 = uVar3 ^ uVar3 & 0x10;
  uVar3 = uVar3 ^ uVar3 & 0x40;
  uVar3 = uVar3 ^ uVar3 & 0x80;
  uVar3 = uVar3 ^ uVar3 & 0x100;
  uVar3 = uVar3 ^ uVar3 & 0x800;
  uVar3 = uVar3 ^ uVar3 & 0x4000;
  uVar3 = uVar3 ^ uVar3 & 0x40000;
  param_1[0x3de] = uVar3 ^ uVar3 & 0x80000;
  FUN_800b31dc((int)param_1,1);
  return;
}
