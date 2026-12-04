// ===== 8026ab50 FUN_8026ab50 =====

/* WARNING: This function may have set the stack pointer */

undefined8
FUN_8026ab50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
            int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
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
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  undefined4 in_LR;
  undefined8 uVar9;
  
  DAT_805027c0 = &DAT_80579e40;
  DAT_805027ec = 0x80578640;
  DAT_80502840 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
                 (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
                 (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 |
                 (uint)(in_cr6 & 0xf) << 4 | (uint)(in_cr7 & 0xf);
  DAT_805027b8 = in_r0;
  DAT_805027bc = (undefined1 *)register0x00000004;
  DAT_805027c4 = param_9;
  DAT_805027c8 = param_10;
  DAT_805027cc = param_11;
  DAT_805027d0 = param_12;
  DAT_805027d4 = param_13;
  DAT_805027d8 = param_14;
  DAT_805027dc = param_15;
  DAT_805027e0 = param_16;
  DAT_805027e4 = in_r11;
  DAT_805027e8 = in_r12;
  DAT_805027f0 = unaff_r14;
  DAT_805027f4 = unaff_r15;
  DAT_805027f8 = unaff_r16;
  DAT_805027fc = unaff_r17;
  DAT_80502800 = unaff_r18;
  DAT_80502804 = unaff_r19;
  DAT_80502808 = unaff_r20;
  DAT_8050280c = unaff_r21;
  DAT_80502810 = unaff_r22;
  DAT_80502814 = unaff_r23;
  DAT_80502818 = unaff_r24;
  DAT_8050281c = unaff_r25;
  DAT_80502820 = unaff_r26;
  DAT_80502824 = unaff_r27;
  DAT_80502828 = unaff_r28;
  DAT_8050282c = unaff_r29;
  DAT_80502830 = unaff_r30;
  DAT_80502834 = unaff_r31;
  DAT_80502838 = in_LR;
  DAT_8050283c = in_LR;
  uVar9 = FUN_8026a5d0();
  uVar2 = DAT_805027c8;
  uVar3 = DAT_805027cc;
  puVar4 = DAT_805027d0;
  iVar5 = DAT_805027d4;
  uVar6 = DAT_805027d8;
  uVar7 = DAT_805027dc;
  uVar8 = DAT_805027e0;
  iVar1 = FUN_8026b0cc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,DAT_805027c8,
                       DAT_805027cc,DAT_805027d0,DAT_805027d4,DAT_805027d8,DAT_805027dc,DAT_805027e0
                      );
  if (iVar1 == 1) {
    return uRam0000000d;
  }
  uVar9 = FUN_8026add4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar2,
                       uVar3,puVar4,iVar5,uVar6,uVar7,uVar8);
  return uVar9;
}
