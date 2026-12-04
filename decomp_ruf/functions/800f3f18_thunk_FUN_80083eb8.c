// ===== 800f3f18 thunk_FUN_80083eb8 =====

/* WARNING: Removing unreachable block (ram,0x80083f6c) */
/* WARNING: Removing unreachable block (ram,0x80083ec8) */

void thunk_FUN_80083eb8(int param_1,uint param_2)

{
  uint uVar1;
  double dVar2;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  
  uVar1 = *(uint *)(param_1 + 0x80);
  if ((int)uVar1 < 0) {
    if (((int)(uVar1 << 5 | uVar1 >> 0x1b) < 0) || ((int)(uVar1 << 6 | uVar1 >> 0x1a) < 0)) {
      if (FLOAT_805728f4 < *(float *)(param_1 + 0xa0)) {
        dVar2 = (double)DAT_803d27ac;
        fStack_28 = DAT_803d27a0;
        uStack_24 = DAT_803d27a4;
        uStack_20 = DAT_803d27a8;
        fStack_1c = *(float *)(param_1 + 0xa0);
        FUN_8004a4fc(&fStack_28);
        FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
        fStack_1c = (float)dVar2;
        FUN_8004a4fc(&fStack_28);
      }
    }
    else {
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
    }
  }
  return;
}
