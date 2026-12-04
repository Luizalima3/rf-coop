// ===== 800ae138 FUN_800ae138 =====

void FUN_800ae138(int param_1)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  bVar1 = FUN_800ae01c(param_1);
  if (bVar1) {
    FUN_80044e3c(0,0,3);
    local_18 = FUN_800adc0c((float *)(param_1 + 0xc));
    local_14 = local_18;
    FUN_800a39a8((undefined1 *)&local_18);
    FUN_80044e3c(1,1,3);
  }
  return;
}
