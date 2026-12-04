// ===== 800cce20 FUN_800cce20 =====

undefined4 FUN_800cce20(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  
  ppuVar3 = &PTR_u_black_803556f0;
  iVar2 = 0;
  while( true ) {
    if (*ppuVar3 == (undefined *)0x0) {
      return 0;
    }
    iVar1 = FUN_8025e84c((int)*ppuVar3,param_2);
    if (iVar1 == 0) break;
    ppuVar3 = ppuVar3 + 1;
    iVar2 = iVar2 + 1;
  }
  FUN_80004338(param_3,(uint)(&DAT_80355778 + ((iVar2 - (iVar2 >> 0x1f)) * 2 & 0xfffffffc)),4);
  return 1;
}
