// ===== 802b1754 FUN_802b1754 =====

void FUN_802b1754(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 in_stack_fffffff8;
  
  uVar1 = 0;
  iVar2 = 0x3d;
  do {
    if (*(char *)((int)param_9 + (uVar1 & 0xffff) + 0x24) != '\0') {
      *(undefined1 *)(param_9 + 0x1d) = 0;
      return;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(char *)(param_9 + 0x1d) == '\0') {
    if (3 < DAT_8054161c) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                   s_rfc_timer_start___timeout__d_80397850,2,param_12,param_13,param_14,param_15,
                   param_16,in_stack_fffffff8);
    }
    param_9[4] = (int)param_9;
    FUN_8028d220(param_9,0xb,2);
  }
  else {
    *(undefined1 *)(param_9 + 0x1d) = 0;
    FUN_802ad9f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (ushort *)0x8,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
