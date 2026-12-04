// ===== 8023bcf8 FUN_8023bcf8 =====

bool FUN_8023bcf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar9 = DAT_80571680;
  puVar6 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar5 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,uVar3,
                          puVar5,&DAT_804e5fa0,iVar2,DAT_80571680,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,uVar3,puVar5,
                 puVar6,iVar2,iVar9,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,param_11,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar5,&DAT_804e5fa0,iVar2,DAT_80571680,unaff_r30
                );
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_11;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar5 = &DAT_804e5fa0 + iVar9 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xe3;
  puVar6 = &DAT_804e6020;
  pcVar8 = FUN_8023aae0;
  uVar4 = 0x20;
  uVar7 = 0x20;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 8) = param_10;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0xe3,uVar3,0x20,0x804e6020,0x20,-0x7fdc5520,puVar5);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowStopMotor__IOS_IoctlA_80388108,iVar2,uVar3,uVar4,puVar6,uVar7,pcVar8,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar9 * 0x20] = 0;
  }
  return iVar2 == 0;
}
