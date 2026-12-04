// ===== 801647f8 FUN_801647f8 =====

void FUN_801647f8(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  if (param_1[0x53] != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,param_1[0x53]);
  }
  if (param_1[0x54] != -1) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *puVar2;
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    FUN_800d783c(param_1[0x54],&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  return;
}
