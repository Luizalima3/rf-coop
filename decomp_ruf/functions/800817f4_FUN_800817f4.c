// ===== 800817f4 FUN_800817f4 =====

int FUN_800817f4(int param_1)

{
  int iVar1;
  float local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  
  iVar1 = ((uint)DAT_80499098 - param_1) + -1;
  local_48[0] = DAT_80337b00;
  local_48[1] = (float)DAT_80337b04;
  local_48[2] = (float)DAT_80337b08;
  local_48[3] = (float)DAT_80337b0c;
  local_38 = DAT_80337b10;
  local_34 = DAT_80337b14;
  local_30 = DAT_80337b18;
  local_2c = DAT_80337b1c;
  local_28 = DAT_80337b20;
  local_24 = DAT_80337b24;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else if (8 < iVar1) {
    iVar1 = 9;
  }
  uStack_1c = param_1 * 10 ^ 0x80000000;
  local_20 = 0x43300000;
  return (int)((float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_805728c0) * local_48[iVar1]);
}
