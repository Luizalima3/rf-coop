// ===== 802ddfb4 FUN_802ddfb4 =====

void FUN_802ddfb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_stack_fffffff8;
  
  if (*param_9 != 0x20af30) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570ef8,0x19,
                 s_invalid_version_number_for_textu_8039c940,param_12,param_13,param_14,param_15,
                 param_16,in_stack_fffffff8);
  }
  param_9[2] = param_9[2] + (int)param_9;
  for (uVar2 = 0; (uVar2 & 0xffff) < (uint)param_9[1]; uVar2 = uVar2 + 1) {
    iVar3 = (uVar2 & 0xffff) * 8;
    iVar1 = *(int *)(param_9[2] + iVar3);
    if (iVar1 != 0) {
      *(int *)(param_9[2] + iVar3) = (int)param_9 + iVar1;
      iVar1 = *(int *)(param_9[2] + iVar3);
      if (*(char *)(iVar1 + 0x23) == '\0') {
        *(int *)(iVar1 + 8) = (int)param_9 + *(int *)(iVar1 + 8);
        *(undefined1 *)(*(int *)(param_9[2] + iVar3) + 0x23) = 1;
      }
    }
    iVar1 = *(int *)(param_9[2] + iVar3 + 4);
    if (iVar1 != 0) {
      *(int *)(param_9[2] + iVar3 + 4) = (int)param_9 + iVar1;
      iVar1 = *(int *)(param_9[2] + iVar3 + 4);
      if (*(char *)(iVar1 + 2) == '\0') {
        *(int *)(iVar1 + 8) = (int)param_9 + *(int *)(iVar1 + 8);
        *(undefined1 *)(*(int *)(param_9[2] + iVar3 + 4) + 2) = 1;
      }
    }
  }
  return;
}
