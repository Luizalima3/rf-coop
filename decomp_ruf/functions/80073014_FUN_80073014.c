// ===== 80073014 FUN_80073014 =====

void FUN_80073014(int param_1)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  
  uVar1 = FUN_8007dae8(param_1);
  iVar2 = FUN_8007dad4(uVar1);
  puVar3 = (ushort *)FUN_8007d13c(*(int *)(iVar2 + 8));
  FUN_80058158((int *)&DAT_80469958,*(int *)(&DAT_804866e8 + param_1 * 0x34),(uint)*puVar3);
  *(undefined4 *)(&DAT_804866e8 + param_1 * 0x34) = 0;
  (&DAT_804866e4)[param_1 * 0xd] = 2;
  return;
}
