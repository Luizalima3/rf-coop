// ===== 8014fcbc FUN_8014fcbc =====

ushort FUN_8014fcbc(int *param_1)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = param_1[0x1c];
  pcVar1 = (char *)(**(code **)(*param_1 + 500))();
  iVar3 = FUN_80031be0(iVar3,pcVar1);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(ushort *)(iVar3 + 0x34) >> 4 & 1;
  }
  return uVar2;
}
