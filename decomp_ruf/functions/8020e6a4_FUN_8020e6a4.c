// ===== 8020e6a4 FUN_8020e6a4 =====

undefined4 FUN_8020e6a4(int *param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc5),2);
  uVar2 = 0;
  iVar1 = *(int *)(DAT_80571398 + iVar1 * 4 + 0xcc);
  if (iVar1 != 0x21) {
    uVar2 = (uint)*(ushort *)(&DAT_8049b002 + iVar1 * 0x38) % 0x19;
  }
  dVar3 = (double)FLOAT_80576810;
  if (iVar1 != 0x21) {
    if (*(ushort *)(&DAT_8049b002 + iVar1 * 0x38) < 0xfa) {
      dVar3 = (double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576820) /
                      FLOAT_80576814);
    }
    else {
      dVar3 = (double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576820) /
                      FLOAT_80576818);
    }
  }
  if ((double)FLOAT_8057681c < dVar3) {
    dVar3 = (double)FLOAT_8057681c;
  }
  FUN_80101108(dVar3,param_1);
  return 0;
}
