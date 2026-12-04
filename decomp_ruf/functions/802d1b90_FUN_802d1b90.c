// ===== 802d1b90 FUN_802d1b90 =====

void FUN_802d1b90(int param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  
  iVar3 = *(int *)(param_1 + 0x28);
  uVar1 = *(uint *)(iVar3 + 0x50) >> 0x1c;
  if ((uVar1 < *(uint *)(iVar3 + 0x4c) >> 0x1c) && (uVar1 < (*(uint *)(iVar3 + 0x4c) >> 0x14 & 0xf))
     ) {
    FUN_802cf3cc(iVar3,uVar1 + 1);
    FUN_802cf634(*(int *)(param_1 + 0x28),uVar1,param_2);
    FUN_802cf45c(*(int *)(param_1 + 0x28),*(uint *)(*(int *)(param_1 + 0x28) + 0x50) >> 0x1c);
    bVar2 = false;
    iVar3 = FUN_802cf354(*(int *)(param_1 + 0x28));
    puVar4 = (undefined1 *)(iVar3 + uVar1 * 4);
    *puVar4 = 1;
    puVar4[1] = 4;
    puVar4[2] = 0x3c;
    puVar4[3] = 0;
    FUN_802cb89c((byte *)(param_1 + 0xe4),*(uint *)(*(int *)(param_1 + 0x28) + 0x50) >> 0x1c);
    local_18 = DAT_80348a78;
    local_14 = DAT_80348a78;
    if ((*(float *)(param_1 + 0x4c) == DAT_80348a78) && (*(float *)(param_1 + 0x50) == DAT_80348a78)
       ) {
      bVar2 = true;
    }
    if ((bVar2) && (*(uint *)(*(int *)(param_1 + 0x28) + 0x50) >> 0x1c == 1)) {
      FUN_802d08c8(&local_20,*(int *)(param_1 + 0x28),0);
      *(float *)(param_1 + 0x4c) = local_20;
      *(undefined4 *)(param_1 + 0x50) = local_1c;
    }
  }
  return;
}
