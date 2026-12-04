// ===== 80194634 FUN_80194634 =====

void FUN_80194634(int param_1,int param_2)

{
  double dVar1;
  char local_18 [5];
  undefined1 local_13;
  
  local_18[0] = DAT_805753f0;
  local_18[1] = DAT_805753f1;
  local_18[2] = DAT_805753f2;
  local_18[3] = DAT_805753f3;
  local_18[4] = DAT_805753f4;
  local_13 = DAT_805753f5;
  if (param_2 == 3) {
    param_2 = *(int *)(param_1 + 0xac);
  }
  dVar1 = (double)CONCAT44(0x43300000,(int)local_18[param_2 * 2 + 1] ^ 0x80000000) - DOUBLE_805753f8
  ;
  *(float *)(param_1 + 0x98) =
       (float)((double)CONCAT44(0x43300000,(int)local_18[param_2 * 2] ^ 0x80000000) -
              DOUBLE_805753f8);
  *(float *)(param_1 + 0x9c) = (float)dVar1;
  return;
}
