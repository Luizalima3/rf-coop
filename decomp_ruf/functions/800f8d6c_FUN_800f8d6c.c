// ===== 800f8d6c FUN_800f8d6c =====

int FUN_800f8d6c(uint param_1,uint param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short local_48 [34];
  
  local_48[0] = 0x30;
  local_48[1] = 0x30;
  local_48[2] = 0x30;
  local_48[3] = 0x30;
  local_48[4] = 0x30;
  local_48[5] = 0x30;
  local_48[6] = 0x30;
  local_48[7] = 0x30;
  local_48[8] = 0x30;
  local_48[9] = 0x30;
  local_48[10] = 0x30;
  local_48[0xb] = 0x30;
  local_48[0xc] = 0x30;
  local_48[0xd] = 0x30;
  local_48[0xe] = 0x30;
  local_48[0xf] = 0x30;
  local_48[0x10] = 0x30;
  local_48[0x11] = 0x30;
  local_48[0x12] = 0x30;
  local_48[0x13] = 0x30;
  local_48[0x14] = 0x30;
  local_48[0x15] = 0x30;
  local_48[0x16] = 0x30;
  local_48[0x17] = 0x30;
  local_48[0x18] = 0x30;
  local_48[0x19] = 0x30;
  local_48[0x1a] = 0x30;
  local_48[0x1b] = 0x30;
  local_48[0x1c] = 0x30;
  local_48[0x1d] = 0x30;
  local_48[0x1e] = 0x30;
  local_48[0x1f] = 0;
  if (param_1 == 0) {
    FUN_80004338(param_2,(uint)(local_48 + 0x1e),4);
    iVar4 = 0x1d;
  }
  else {
    psVar2 = local_48 + 0x1e;
    iVar4 = 0x1e;
    iVar3 = ((int)param_1 >> 0x1f ^ param_1) - ((int)param_1 >> 0x1f);
    while (iVar3 != 0) {
      iVar4 = iVar4 + -1;
      iVar1 = iVar3 / 10 + (iVar3 >> 0x1f);
      *psVar2 = (short)iVar3 + ((short)iVar1 - (short)(iVar1 >> 0x1f)) * -10 + 0x30;
      psVar2 = psVar2 + -1;
      iVar3 = iVar1 - (iVar1 >> 0x1f);
    }
    FUN_80004338(param_2,(uint)(local_48 + iVar4 + 1),(0x1f - iVar4) * 2);
  }
  return 0x1f - iVar4;
}
