// ===== 8023c478 FUN_8023c478 =====

bool FUN_8023c478(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  puVar8 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar5 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar5 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,param_12
                          ,uVar5,puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,uVar5,
                 puVar6,puVar8,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_12;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar6 = &DAT_804e5fa0 + iVar1 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xa4;
  pcVar9 = FUN_8023aae0;
  uVar4 = 0x20;
  uVar7 = 0x20;
  *(uint *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_10 >> 0x10;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 8) = param_11;
  uVar5 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar3 = FUN_8026fd70(DAT_80570af0,0xa4,uVar5,0x20,param_9,0x20,-0x7fdc5520,puVar6);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowReportKey__IOS_IoctlA_803884b8,iVar3,uVar5,uVar4,param_9,uVar7,pcVar9,
                 puVar6,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}
