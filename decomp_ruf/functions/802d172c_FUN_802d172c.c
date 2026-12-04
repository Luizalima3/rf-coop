// ===== 802d172c FUN_802d172c =====

void FUN_802d172c(int param_1,int param_2)

{
  float *pfVar1;
  float fStack_38;
  float local_34;
  float local_24;
  float local_14;
  
  if (*(char *)(param_2 + 0x50) < '\0') {
    FUN_802337a0((float *)(param_2 + 4),(float *)(param_1 + 0x84),&fStack_38);
    if (*(float *)(param_2 + 0x40) - *(float *)(param_2 + 0x38) < DAT_80348a58) {
      local_34 = -local_34;
      local_24 = -local_24;
      local_14 = -local_14;
    }
    pfVar1 = &fStack_38;
  }
  else if (DAT_80348a58 <= *(float *)(param_2 + 0x40) - *(float *)(param_2 + 0x38)) {
    pfVar1 = (float *)(param_1 + 0x84);
  }
  else {
    FUN_8023376c((float *)(param_1 + 0x84),&fStack_38);
    pfVar1 = &fStack_38;
    local_34 = -local_34;
    local_24 = -local_24;
    local_14 = -local_14;
  }
  FUN_802544a0(pfVar1,0);
  FUN_80254548(0);
  return;
}
