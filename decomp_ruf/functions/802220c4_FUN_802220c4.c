// ===== 802220c4 FUN_802220c4 =====

undefined4 FUN_802220c4(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  double dVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  if (param_2 == 0x17d) {
    FUN_8022238c(param_1);
  }
  else {
    if ((0x17c < param_2) || (param_2 < 0x17c)) {
      return 2;
    }
    iVar1 = FUN_802223f8(param_1);
    if (iVar1 != -1) {
      uStack_1c = param_3[1] ^ 0x80000000;
      uStack_14 = *param_3 ^ 0x80000000;
      local_24 = (float)((double)(CONCAT44(local_20,param_3[1]) ^ 0x80000000) - DOUBLE_80576a58);
      local_28 = FLOAT_80576a50;
      local_2c = (float)((double)(CONCAT44(local_18,*param_3) ^ 0x80000000) - DOUBLE_80576a58);
      dVar2 = (double)FUN_80089fc8((double)local_2c,(double)local_24,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_34 = (float)dVar2;
      local_38 = local_2c;
      local_30 = local_24;
      uStack_14 = param_3[3] ^ 0x80000000;
      uStack_1c = param_3[4] ^ 0x80000000;
      local_28 = local_34;
      FUN_80222218((double)(float)((double)(CONCAT44(local_20,param_3[2]) ^ 0x80000000) -
                                  DOUBLE_80576a58),
                   (double)(float)((double)(CONCAT44(local_18,param_3[3]) ^ 0x80000000) -
                                  DOUBLE_80576a58),
                   (double)(float)((double)(CONCAT44(local_20,param_3[4]) ^ 0x80000000) -
                                  DOUBLE_80576a58),param_1,iVar1,&local_38);
    }
  }
  return 0;
}
