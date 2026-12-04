// ===== 800956e8 FUN_800956e8 =====

void FUN_800956e8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((DAT_805706e8 == *(byte *)(param_1 + 4)) &&
     (uVar2 = *(uint *)(param_1 + 0xd4) & 0xbfffffff, *(uint *)(param_1 + 0xd4) = uVar2,
     (int)uVar2 < 0)) {
    if (FLOAT_80572a38 < *(float *)(param_1 + 0x104)) {
      *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0x104) - FLOAT_80572a3c;
    }
    else {
      FUN_80096620(param_1,0);
    }
    if (FLOAT_80572a40 <
        (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x100)) - DOUBLE_80572a48))
    {
      *(ushort *)(param_1 + 0x100) = *(ushort *)(param_1 + 0x100) - 1;
    }
    iVar1 = *(int *)(param_1 + 0xd0);
    if (iVar1 == 2) {
      if (*(int *)(param_1 + 0xf8) == 0) {
        *(undefined4 *)(param_1 + 0xd0) = 0;
      }
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        uVar2 = FUN_8009580c(param_1);
        if (uVar2 != 0) {
          FUN_800958f0(param_1);
        }
      }
      else if (-1 < iVar1) {
        uVar2 = FUN_80095854(param_1);
        if (uVar2 == 0) {
          FUN_800958f0(param_1);
        }
        else {
          FUN_800958dc(param_1);
        }
      }
    }
  }
  return;
}
