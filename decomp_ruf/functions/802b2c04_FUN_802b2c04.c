// ===== 802b2c04 FUN_802b2c04 =====

int FUN_802b2c04(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = 0;
  iVar1 = param_1;
  while( true ) {
    if (*(ushort *)(param_1 + 8) <= uVar2) {
      return 0;
    }
    if ((param_2 <= *(ushort *)(iVar1 + 0x14)) && (*(ushort *)(iVar1 + 0x14) <= param_3)) break;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0xc;
  }
  return iVar1 + 0xc;
}
