// ===== 80197548 FUN_80197548 =====

int FUN_80197548(int param_1,int param_2)

{
  byte bVar2;
  int iVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != 0) {
    bVar2 = FUN_800cd704((uint)*(ushort *)(param_2 + 0xbc));
    iVar4 = 0;
    for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0xc); iVar3 = iVar3 + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + iVar4);
      iVar5 = (**(code **)(*(int *)(iVar1 + 0xcc) + 0x10))(iVar1,*(undefined2 *)(param_2 + 0xbc));
      if ((((iVar5 != 0) && (*(short *)(iVar1 + 0xbc) == *(short *)(param_2 + 0xbc))) &&
          (*(char *)(iVar1 + 0xbf) == *(char *)(param_2 + 0xbf))) &&
         ((uint)*(byte *)(param_2 + 0xbe) + (uint)*(byte *)(iVar1 + 0xbe) <= (uint)bVar2)) {
        return iVar1;
      }
      iVar4 = iVar4 + 4;
    }
  }
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xc) <= iVar3) {
      return 0;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + iVar4);
    if ((*(short *)(iVar5 + 0xbc) == 0x2e8) &&
       ((param_2 == 0 ||
        (iVar1 = (**(code **)(*(int *)(iVar5 + 0xcc) + 0x10))(iVar5,*(undefined2 *)(param_2 + 0xbc))
        , iVar1 != 0)))) break;
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + 1;
  }
  return iVar5;
}
