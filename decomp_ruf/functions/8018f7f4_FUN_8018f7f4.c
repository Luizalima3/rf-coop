// ===== 8018f7f4 FUN_8018f7f4 =====

undefined4 FUN_8018f7f4(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = param_2 - (*(int *)(param_1 + 0x500) + 0xec);
  uVar1 = ((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  local_48[0] = DAT_8033abe4;
  local_48[1] = DAT_8033abe8;
  local_48[2] = DAT_8033abec;
  local_48[3] = DAT_8033abf0;
  local_38 = DAT_8033abf4;
  local_34 = DAT_8033abf8;
  local_30 = DAT_8033abfc;
  local_2c = DAT_8033ac00;
  local_28 = DAT_8033ac04;
  local_24 = DAT_8033ac08;
  local_20 = DAT_8033ac0c;
  local_1c = DAT_8033ac10;
  local_18 = DAT_8033ac14;
  if (((int)uVar1 < 0) && (0xc < uVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_48[uVar1];
  }
  return uVar2;
}
