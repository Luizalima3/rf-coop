// ===== 801c44d8 FUN_801c44d8 =====

void FUN_801c44d8(int param_1,int *param_2)

{
  undefined4 uVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  param_2[0x34c] = 1;
  uVar1 = (**(code **)(*param_2 + 0x214))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575cfc,param_2,uVar1,0,1);
  FUN_8010a75c(-0x7fb46260,0x2463);
  local_20 = FLOAT_80575cfc;
  local_24 = FLOAT_80575cfc;
  local_28 = FLOAT_80575cfc;
  local_1c = (float)param_2[0x5f];
  local_18 = param_2[0x60];
  local_14 = param_2[0x61];
  FUN_801c3208((int)param_2,&local_28);
  FUN_802343c8((double)(-FLOAT_80570960 * (float)param_2[0x34e] * (float)param_2[7]),&local_28,
               &local_28);
  FUN_80234380(&local_1c,&local_28,&local_1c);
  param_2[0x5f] = (int)local_1c;
  param_2[0x60] = local_18;
  param_2[0x61] = local_14;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
