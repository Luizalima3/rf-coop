// ===== 8021a0bc FUN_8021a0bc =====

void FUN_8021a0bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int iVar1;
  undefined1 local_18 [4];
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  param_9[1] = '\0';
  param_9[0x6c] = '\0';
  param_9[0x6d] = '\0';
  param_9[0x6e] = '\0';
  param_9[0x6f] = '\0';
  param_9[0x20] = -1;
  param_9[0x21] = -1;
  param_9[0x22] = -1;
  param_9[0x23] = -1;
  param_9[0x34] = -1;
  param_9[0x35] = -1;
  param_9[0x36] = -1;
  param_9[0x37] = -1;
  FUN_80219c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  if (*param_9 != '\0') {
    iVar1 = FUN_80074e90(*(int *)(param_9 + 0x68));
    if (iVar1 == 0) {
      iVar1 = thunk_FUN_800a7488();
      if ((iVar1 != -1) && (iVar1 == *(int *)(param_9 + 0x34))) {
        local_14 = *(float *)(param_9 + 0x38);
        local_10 = *(undefined4 *)(param_9 + 0x3c);
        local_c = *(undefined4 *)(param_9 + 0x40);
        local_18[0] = 0;
        FUN_802187c4((int)param_9,&local_14,local_18);
      }
    }
    else {
      iVar1 = thunk_FUN_800a7488();
      if (iVar1 != *(int *)(param_9 + 0x34)) {
        FUN_80218828((int)param_9,*(int *)(param_9 + 0x68));
      }
    }
  }
  if ((*(int *)(param_9 + 0x68) == 9) && (*(int *)(param_9 + 0x54) != 0)) {
    **(undefined1 **)(param_9 + 100) = 1;
  }
  return;
}
