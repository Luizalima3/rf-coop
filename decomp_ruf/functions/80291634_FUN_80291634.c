// ===== 80291634 FUN_80291634 =====

void FUN_80291634(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined *param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  undefined1 auStack_10 [8];
  
  if (param_10 == 0) {
    uVar1 = (uint)*(byte *)(param_9 + 0x16);
  }
  else {
    uVar1 = *(ushort *)(param_10 + 6) & 0xff;
  }
  if (3 < DAT_80571b80) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                           s_bta_hh_open_act__Device__d__conn_80392cac,uVar1,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (*(char *)(param_9 + 0x15) == '\0') {
    *(undefined1 *)(param_9 + 0x19) = 1;
    uVar2 = 0x10;
    FUN_8000443c((int)(auStackY_1c + 4),0,0x10);
    uVar3 = FUN_8028d2a4(auStack_10,(undefined1 *)(param_9 + 8));
    FUN_802911a8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int)(auStackY_1c + 4),uVar2,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x170b,
                 param_10,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
