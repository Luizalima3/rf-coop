// ===== 8003f208 FUN_8003f208 =====

void FUN_8003f208(undefined1 *param_1,uint param_2)

{
  float *pfVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (param_2 != 0xffffffff) {
    pfVar1 = (float *)FUN_8003f06c();
    local_18 = *param_1;
    local_17 = param_1[1];
    local_16 = param_1[2];
    local_15 = param_1[3];
    FUN_802535e8(0,(uint *)&local_18);
    FUN_80254568(pfVar1,param_2,0);
  }
  return;
}
