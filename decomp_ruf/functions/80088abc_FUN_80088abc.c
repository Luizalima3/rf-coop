// ===== 80088abc FUN_80088abc =====

undefined4
FUN_80088abc(int param_1,float *param_2,float *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar7 = (float *)(param_1 + 0x22a0);
  pfVar6 = (float *)(param_1 + 0x230c);
  iVar4 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x2294) != 0) {
      uVar3 = 0;
      pfVar5 = pfVar7;
      do {
        iVar1 = FUN_800b67a0(pfVar5,param_2,param_3);
        if (iVar1 != 0) {
          *param_4 = *(undefined4 *)(param_1 + iVar4 * 0xa8 + 0x2298);
          *param_5 = 1;
          return 0;
        }
        uVar3 = uVar3 + 1;
        pfVar5 = pfVar5 + 9;
      } while (uVar3 < 3);
      iVar1 = FUN_800b67a0(pfVar6,param_2,param_3);
      if (iVar1 != 0) {
        iVar2 = param_1 + iVar4 * 0xa8;
        *param_4 = *(undefined4 *)(iVar2 + 0x2298);
        *param_5 = 2;
        DAT_8057116c = *(undefined4 *)(iVar2 + 0x229c);
        FUN_801b06c8(*(int *)(iVar2 + 0x2298));
        return 1;
      }
    }
    iVar4 = iVar4 + 1;
    pfVar7 = pfVar7 + 0x2a;
    pfVar6 = pfVar6 + 0x2a;
    iVar2 = iVar2 + 0xa8;
    if (0xb < iVar4) {
      return 0;
    }
  } while( true );
}
