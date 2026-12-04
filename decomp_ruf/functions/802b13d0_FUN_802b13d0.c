// ===== 802b13d0 FUN_802b13d0 =====

/* WARNING: Heritage AFTER dead removal. Example location: r0x80541610 : 0x802b1484 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_802b13d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined1 extraout_r4;
  undefined4 uVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  uVar1 = FUN_80255a0c();
  if (DAT_80541610 != '\0') {
    uVar3 = 6;
    uVar4 = extraout_f1;
    iVar2 = FUN_802592d8(-0x7fabe9fa,uVar1,6);
    if (iVar2 == 0) {
      if (3 < DAT_8054161c) {
        FUN_8028cc54(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_rfc_timer_stop_80397840,uVar3,in_r6,in_r7,in_r8,in_r9,in_r10,
                     in_stack_ffffffe8);
      }
      FUN_8028d290((int *)&DAT_805415a4);
      goto LAB_802b1510;
    }
  }
  if (DAT_80541610 == '\0') {
    FUN_8000443c(-0x7fabea5c,0,0x78);
    FUN_80004338(0x80541606,uVar1,6);
    uVar4 = FUN_8028a0c0((undefined4 *)&DAT_805415bc);
    DAT_80541611 = extraout_r4;
    if (3 < DAT_8054161c) {
      FUN_8028cc6c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                   s_rfc_timer_start___timeout__d_80397850,0x3c,in_r6,in_r7,in_r8,in_r9,in_r10,
                   in_stack_ffffffe8);
    }
    DAT_805415b4 = &DAT_805415a4;
    FUN_8028d220((int *)&DAT_805415a4,0xb,0x3c);
    DAT_8054126d = 0;
  }
LAB_802b1510:
  FUN_80255a58();
  return;
}
