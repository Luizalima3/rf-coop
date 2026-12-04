// ===== 801fb548 FUN_801fb548 =====

void FUN_801fb548(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_800f8f10((int *)param_1[0x1d],(int *)param_1[0x1c],1);
  iVar1 = 0;
  puVar2 = param_1;
  do {
    FUN_800f8f10((int *)*puVar2,(int *)puVar2[5],1);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 5);
  FUN_801e63a4(param_1 + 0x48);
  FUN_801e63a4(param_1 + 0x65);
  FUN_801e63a4(param_1 + 0x82);
  return;
}
