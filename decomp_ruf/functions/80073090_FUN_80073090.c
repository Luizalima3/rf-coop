// ===== 80073090 FUN_80073090 =====

void FUN_80073090(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8007dae8(param_1);
  iVar2 = FUN_8007dad4(uVar1);
  iVar2 = FUN_8007d13c(*(int *)(iVar2 + 8));
  FUN_80058468(-0x7fb966a8,*(int *)(&DAT_804866f8 + param_1 * 0x34),(uint)*(ushort *)(iVar2 + 2));
  *(undefined4 *)(&DAT_804866f8 + param_1 * 0x34) = 0;
  (&DAT_804866f4)[param_1 * 0xd] = 2;
  return;
}
