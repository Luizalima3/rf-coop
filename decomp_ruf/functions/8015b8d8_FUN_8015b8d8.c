// ===== 8015b8d8 FUN_8015b8d8 =====

undefined4 FUN_8015b8d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x6ac;
  iVar2 = 0;
  while( true ) {
    if ((int)(*(uint *)(iVar3 + 0x34) << 1 | *(uint *)(iVar3 + 0x34) >> 0x1f) < 0) {
      return 1;
    }
    iVar1 = FUN_80159860(iVar3);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x3c;
    if (3 < iVar2) {
      return 0;
    }
  }
  return 1;
}
