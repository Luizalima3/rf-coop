// ===== 800564f8 FUN_800564f8 =====

void FUN_800564f8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0x194) != param_2) {
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x194);
  }
  if (*(int *)(param_1 + 0x1fc) == 0) {
    if (param_2 == 4) {
      iVar4 = *(int *)(param_1 + 0x194);
      if (iVar4 != 4) {
        *(undefined4 *)(param_1 + 0x194) = 4;
        uVar2 = (&DAT_803365a8)[iVar4 * 4];
        uVar1 = *(undefined4 *)(&DAT_803365ac + iVar4 * 0x10);
        *(undefined4 *)(param_1 + 0x1d8) = (&DAT_803365b0)[iVar4 * 4];
        local_18 = *(float *)(param_1 + 0x134);
        *(undefined4 *)(param_1 + 0x1d0) = uVar2;
        local_14 = *(undefined4 *)(param_1 + 0x138);
        *(undefined4 *)(param_1 + 0x1d4) = uVar1;
        local_10 = *(undefined4 *)(param_1 + 0x13c);
        FUN_802343a4(&local_18,(float *)(param_1 + 0x140),&local_18);
        dVar5 = FUN_80234440(&local_18);
        *(float *)(param_1 + 0x1d8) = (float)dVar5;
        *(undefined4 *)(param_1 + 0x14c) =
             *(undefined4 *)(&DAT_803365b4 + *(int *)(param_1 + 0x194) * 0x10);
      }
    }
    else {
      *(int *)(param_1 + 0x194) = param_2;
      uVar3 = (&DAT_803365a8)[param_2 * 4];
      uVar1 = *(undefined4 *)(&DAT_803365ac + param_2 * 0x10);
      uVar2 = *(undefined4 *)(&DAT_803365b4 + param_2 * 0x10);
      *(undefined4 *)(param_1 + 0x1d8) = (&DAT_803365b0)[param_2 * 4];
      *(undefined4 *)(param_1 + 0x1d0) = uVar3;
      *(undefined4 *)(param_1 + 0x1d4) = uVar1;
      *(undefined4 *)(param_1 + 0x14c) = uVar2;
    }
  }
  return;
}
