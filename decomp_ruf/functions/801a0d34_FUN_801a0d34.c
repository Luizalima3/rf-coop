// ===== 801a0d34 FUN_801a0d34 =====

void FUN_801a0d34(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  puVar4 = &DAT_8033af38;
  iVar3 = 0;
  do {
    puVar1 = (undefined4 *)FUN_80097da4();
    uVar2 = FUN_800a3168(*puVar1,*puVar4);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    *param_1 = uVar2;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 10);
  return;
}
