// ===== 800cd5dc FUN_800cd5dc =====

ushort * FUN_800cd5dc(int param_1,ushort *param_2)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = FUN_800cd598(param_1);
  if (iVar1 == 0) {
    puVar2 = param_2;
  }
  else {
    puVar2 = (ushort *)(param_1 + 0x90);
    FUN_800ce3e4(DAT_803d2a48,puVar2,param_2,0x400);
  }
  return puVar2;
}
