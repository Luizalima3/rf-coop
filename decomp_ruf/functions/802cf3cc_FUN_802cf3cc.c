// ===== 802cf3cc FUN_802cf3cc =====

void FUN_802cf3cc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0x58) + (*(uint *)(param_1 + 0x50) >> 0x17 & 0x1e0);
    for (uVar1 = *(uint *)(param_1 + 0x50) >> 0x1c; uVar1 < param_2; uVar1 = uVar1 + 1) {
      FUN_8000443c(iVar2,0,0x20);
      iVar2 = iVar2 + 0x20;
    }
    *(uint *)(param_1 + 0x50) = param_2 << 0x1c | *(uint *)(param_1 + 0x50) & 0xfffffff;
  }
  return;
}
