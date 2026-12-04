// ===== 801876c8 FUN_801876c8 =====

void FUN_801876c8(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if (param_1[0x2ae] < 0) {
    FUN_801867a0(param_1,0xb);
  }
  else {
    bVar2 = false;
    if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
      bVar2 = true;
    }
    if (!bVar2) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      local_18 = *puVar1;
      local_14 = (float)puVar1[1] + FLOAT_80575228;
      local_10 = puVar1[2];
      FUN_800cdc78((double)FLOAT_805751c4,(double)FLOAT_8057522c,(double)FLOAT_80575230,
                   (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),&local_18,0x40808a,0,param_1
                  );
    }
    param_1[0x2ae] = param_1[0x2ae] + -1;
  }
  return;
}
