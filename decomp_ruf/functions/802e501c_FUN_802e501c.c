// ===== 802e501c FUN_802e501c =====

void FUN_802e501c(int param_1,int param_2)

{
  float *pfVar1;
  float afStack_38 [14];
  
  if (*(char *)(param_2 + 0x50) < '\0') {
    FUN_802337a0((float *)(param_2 + 4),(float *)(param_1 + 0x84),afStack_38);
    pfVar1 = afStack_38;
  }
  else {
    pfVar1 = (float *)(param_1 + 0x84);
  }
  FUN_802544a0(pfVar1,0);
  FUN_80254548(0);
  return;
}
