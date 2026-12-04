// ===== 80149dbc FUN_80149dbc =====

void FUN_80149dbc(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_805712f0 + *param_2 * 0x16c + param_3 * 0x24;
  uVar1 = *(undefined4 *)(iVar2 + 0x20);
  *param_1 = *(undefined4 *)(iVar2 + 0x1c);
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)(iVar2 + 0x24);
  return;
}
