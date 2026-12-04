// ===== 8017622c FUN_8017622c =====

void FUN_8017622c(int *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_1[0x4d] != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,param_1[0x4d]);
  }
  if (param_1[0x4e] != -1) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *puVar1;
    local_14 = puVar1[1];
    local_10 = puVar1[2];
    FUN_800d783c(param_1[0x4e],&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (param_1[0x4f] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[0x4f]);
    param_1[0x4f] = -1;
  }
  if ((int *)param_1[0x53] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x53]);
    param_1[0x53] = 0;
  }
  return;
}
