// ===== 80268e0c FUN_80268e0c =====

/* WARNING: This function may have set the stack pointer */

undefined4
FUN_80268e0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 in_r0;
  undefined4 uVar1;
  undefined4 in_r11;
  undefined4 in_r12;
  undefined4 unaff_r14;
  undefined4 unaff_r15;
  undefined4 unaff_r16;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  uint in_MSR;
  uint uVar2;
  undefined4 in_XER;
  undefined4 in_LR;
  undefined4 in_CTR;
  undefined4 in_DSISR;
  undefined4 in_DAR;
  undefined4 in_SRR1;
  
  DAT_8050271c = &DAT_80579e40;
  DAT_80502720 = &DAT_80502714;
  DAT_80502748 = 0x80578640;
  uVar2 = in_MSR & 0x9000;
  DAT_80502714 = in_r0;
  DAT_80502718 = (undefined1 *)register0x00000004;
  DAT_80502724 = param_2;
  DAT_80502728 = param_3;
  DAT_8050272c = param_4;
  DAT_80502730 = param_5;
  DAT_80502734 = param_6;
  DAT_80502738 = param_7;
  DAT_8050273c = param_8;
  DAT_80502740 = in_r11;
  DAT_80502744 = in_r12;
  DAT_8050274c = unaff_r14;
  DAT_80502750 = unaff_r15;
  DAT_80502754 = unaff_r16;
  DAT_80502758 = unaff_r17;
  DAT_8050275c = unaff_r18;
  DAT_80502760 = unaff_r19;
  DAT_80502764 = unaff_r20;
  DAT_80502768 = unaff_r21;
  DAT_8050276c = unaff_r22;
  DAT_80502770 = unaff_r23;
  DAT_80502774 = unaff_r24;
  DAT_80502778 = unaff_r25;
  DAT_8050277c = unaff_r26;
  DAT_80502780 = unaff_r27;
  DAT_80502784 = unaff_r28;
  DAT_80502788 = unaff_r29;
  DAT_8050278c = unaff_r30;
  DAT_80502790 = unaff_r31;
  DAT_80502794 = in_LR;
  DAT_80502798 = in_CTR;
  DAT_8050279c = in_XER;
  DAT_805027a0 = in_MSR;
  DAT_805027a4 = in_DAR;
  DAT_805027a8 = in_DSISR;
  if (*DAT_805027b4 == '\0') {
    DAT_8038f460 = 0;
    FUN_8026a788();
    returnFromInterrupt(uVar2,in_SRR1);
    return DAT_805027c4;
  }
  DAT_805027b0 = 1;
  sync(0);
  sync(0);
  uVar1 = FUN_80269518();
  return uVar1;
}
