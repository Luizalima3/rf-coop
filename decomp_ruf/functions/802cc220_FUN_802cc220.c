// ===== 802cc220 FUN_802cc220 =====

void FUN_802cc220(float *param_1,float *param_2,undefined1 *param_3)

{
  float fVar1;
  float fVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f8a4(0,9,0,4,0);
  FUN_80251e90(1);
  FUN_80251eb4(4,0,0,0,0,0,2);
  local_18 = *param_3;
  local_17 = param_3[1];
  local_16 = param_3[2];
  local_15 = param_3[3];
  FUN_80251db8(4,(uint *)&local_18);
  FUN_8025016c(0);
  FUN_802539bc(1);
  FUN_8025324c(0);
  FUN_80253860(0,0xff,0xff,4);
  FUN_80253360(0,4);
  FUN_8025326c(0);
  FUN_802536e4(0,0,0);
  FUN_80253720(0,0,1,2,3);
  FUN_8025379c(7,0,0,7,0);
  FUN_80253ebc(1,4,5,0xf);
  FUN_80250d98(6,0);
  FUN_80250b74(0xb0,0,5);
  fVar1 = *param_1;
  DAT_cc008000 = fVar1;
  fVar2 = param_1[1];
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar1 + *param_2;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar1 + *param_2;
  DAT_cc008000 = fVar2 + param_2[1];
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar2 + param_2[1];
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar2;
  return;
}
