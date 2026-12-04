// ===== 8016182c FUN_8016182c =====

void FUN_8016182c(int param_1)

{
  uint uVar1;
  int iVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0xbc);
    local_1c = (float)(&DAT_804a1a30)[uVar1 * 0xd];
    local_24 = (&DAT_804a1a34)[uVar1 * 0xd];
    local_20 = (&DAT_804a1a38)[uVar1 * 0xd];
    if (DAT_80571100 == 1) {
      local_1c = local_1c * FLOAT_80574af0;
    }
    local_28 = local_1c;
    local_18 = local_24;
    local_14 = local_20;
    FUN_802343c8((double)FLOAT_80574af4,&local_28,&local_28);
    iVar2 = *(int *)(param_1 + 0x5c);
    *(float *)(iVar2 + 0x1c) = local_28;
    *(undefined4 *)(iVar2 + 0x20) = local_24;
    *(undefined4 *)(iVar2 + 0x24) = local_20;
  }
  return;
}
