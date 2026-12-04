// ===== 8028f4e4 FUN_8028f4e4 =====

void FUN_8028f4e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 auStackY_12c [4];
  undefined4 in_stack_fffffed8;
  
  pcVar5 = (char *)(param_9 + 0xb);
  if (*(char *)(param_9 + 10) != '\0') {
    uVar3 = 0;
    while (((uVar3 & 0xff) < (uint)DAT_8053d641 &&
           (iVar2 = FUN_8028d2d8(&DAT_8053d5f4 + (uVar3 & 0xff) * 0xb,pcVar5), iVar2 != 0))) {
      uVar3 = uVar3 + 1;
    }
    if ((uVar3 & 0xff) == (uint)DAT_8053d641) {
      FUN_8028d2a4(&DAT_8053d5f4 + (uint)DAT_8053d641 * 0xb,pcVar5);
      DAT_8053d641 = DAT_8053d641 + 1;
    }
    iVar2 = (uVar3 & 0xff) * 0xb;
    (&DAT_8053d5fa)[iVar2] = 1;
    (&DAT_8053d5fb)[iVar2] = 0;
    FUN_8028d2a4(auStackY_12c + 4,pcVar5);
    (*DAT_8053d644)(5,auStackY_12c + 4);
    return;
  }
  for (bVar4 = 0; bVar4 < DAT_8053d641; bVar4 = bVar4 + 1) {
    iVar2 = FUN_8028d2d8(&DAT_8053d5f4 + (uint)bVar4 * 0xb,pcVar5);
    if (iVar2 == 0) goto LAB_8028f624;
  }
LAB_8028f64c:
  DAT_8053d641 = DAT_8053d641 - 1;
  if (((DAT_8053d5f0 != '\0') && (iVar2 = FUN_8028d2d8(&DAT_8053d592,pcVar5), iVar2 == 0)) &&
     (DAT_8053d5f0 = '\0', DAT_8053d5f1 != '\0')) {
    if (3 < DAT_80571b80) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                   s_timer_stopped_80392a58,param_11,param_12,param_13,param_14,param_15,param_16,
                   in_stack_fffffed8);
    }
    uVar6 = FUN_8028d78c((int *)&DAT_8053d5b8);
    FUN_8028ebe0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if ((DAT_8053d666 != '\0') && (cVar1 = FUN_8029407c(), cVar1 == '\0')) {
    DAT_8053d666 = '\0';
    FUN_8028d78c((int *)&DAT_8053d668);
    DAT_8053d670 = &LAB_8028f764;
    FUN_8028d76c((int *)&DAT_8053d668,0,1000);
  }
  FUN_8028d2a4(auStackY_12c + 4,pcVar5);
  FUN_802940d8();
  (*DAT_8053d644)(6,auStackY_12c + 4);
  return;
LAB_8028f624:
  for (; bVar4 < DAT_8053d641; bVar4 = bVar4 + 1) {
    param_11 = 0xb;
    param_1 = FUN_80004338((uint)(&DAT_8053d5f4 + (uint)bVar4 * 0xb),
                           (uint)(&DAT_8053d5f4 + (bVar4 + 1) * 0xb),0xb);
  }
  goto LAB_8028f64c;
}
