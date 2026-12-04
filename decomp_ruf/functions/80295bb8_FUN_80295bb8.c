// ===== 80295bb8 FUN_80295bb8 =====

/* WARNING: Removing unreachable block (ram,0x80295d20) */

void FUN_80295bb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  code *pcVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r30;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  puVar2 = &DAT_8053d958;
  if (3 < DAT_80540118) {
    uVar5 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                         s_btm_reset_complete_80393a80,param_11,param_12,param_13,param_14,param_15,
                         param_16,unaff_r30);
    puVar2 = (undefined *)((ulonglong)uVar5 >> 0x20);
    param_10 = (undefined4)uVar5;
    param_1 = extraout_f1;
  }
  pcVar1 = DAT_8053df78;
  if (DAT_8053df78 == (code *)0x0) {
    if (DAT_8053dfa6 == '\0') {
      FUN_802ab2d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      uVar4 = 0x12;
      DAT_8053eff8 = 0x12;
      DAT_8053effa = 0x800;
      DAT_8053effc = 0;
      DAT_8053eff4 = 0x12;
      DAT_8053eff6 = 0x800;
      DAT_8053effe = 0;
      DAT_8053dfa6 = '\x02';
      DAT_8053dfa7 = 4;
      FUN_8028d220((int *)&DAT_8053decc,1,1);
      piVar3 = FUN_8028a274(2);
      if (piVar3 != (int *)0x0) {
        FUN_802a1b28((undefined2 *)piVar3);
      }
      uVar5 = FUN_80004338(0x8053dfa0,0x8053dfa0,3);
      if (((DAT_8053dfa6 != '\0') && (DAT_8053dfa6 != '\x01')) &&
         (piVar3 = FUN_8028a274(2), piVar3 != (int *)0x0)) {
        uVar5 = FUN_802a1824((undefined2 *)piVar3,&DAT_8053dfa0);
      }
      if (((DAT_8053dfa6 != '\0') && (DAT_8053dfa6 != '\x01')) &&
         (piVar3 = FUN_8028a274(2), piVar3 != (int *)0x0)) {
        uVar5 = FUN_802a150c((undefined2 *)piVar3,-0x7fac26a8);
      }
      FUN_8029a718(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)DAT_8053d978,
                   0x8053d97a,(uint)DAT_8053d979,uVar4,param_13,param_14,param_15,param_16);
    }
  }
  else {
    DAT_8053df78 = (code *)0x0;
    (*pcVar1)(0);
  }
  return;
}
