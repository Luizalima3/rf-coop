// ===== 80176ca0 FUN_80176ca0 =====

void FUN_80176ca0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_1[0x53] != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,param_1[0x53]);
  }
  if (param_1[0x54] != -1) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *puVar1;
    local_14 = puVar1[1];
    local_10 = puVar1[2];
    FUN_800d783c(param_1[0x54],&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  FUN_80176bdc((int)param_1,0);
  return;
}
