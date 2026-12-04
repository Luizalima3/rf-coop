// ===== 8023af08 FUN_8023af08 =====

bool FUN_8023af08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  iVar7 = DAT_80571680;
  uVar9 = 1;
  puVar5 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar4 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar3,puVar4,
                          &DAT_804e5fa0,iVar2,DAT_80571680,1,in_stack_ffffffe8);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar3,puVar4,puVar5,iVar2,
                 iVar7,uVar9,in_stack_ffffffe8);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar4,&DAT_804e5fa0,iVar2,DAT_80571680,1,
                 in_stack_ffffffe8);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_10;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  puVar5 = &DAT_804e5fa0 + iVar7 * 8;
  if (param_9 == 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s________WARNING___Calling_DVDLowR_80387d08,&DAT_804e5fa0,0xfeebdaed,puVar4,
                 &DAT_804e5fa0,iVar2,iVar7,1,in_stack_ffffffe8);
  }
  DAT_8057167c = DAT_8057167c + 1;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x70;
  pcVar8 = FUN_8023aae0;
  uVar9 = 0x20;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  uVar6 = 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0x70,uVar3,0x20,param_9,0x20,-0x7fdc5520,puVar5);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowReadDiskID__IOS_Ioctl_80387d44,iVar2,uVar3,uVar9,param_9,uVar6,pcVar8,
                 puVar5,in_stack_ffffffe8);
    (&DAT_804e5fa8)[iVar7 * 0x20] = 0;
  }
  return iVar2 == 0;
}
