// ===== 8004f0d4 FUN_8004f0d4 =====

undefined4
FUN_8004f0d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
            int param_13,uint param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  
  FUN_8030659c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_803c6a80 = param_11;
  DAT_803c6a84 = param_12;
  DAT_803c6a88 = (*(code *)param_11)(param_13);
  DAT_80571088 = param_13 + -0x64000;
  FUN_8004f594();
  DAT_80571090 = FUN_8026cd2c(DAT_8057108c + DAT_80571088,0x64000,0);
  iVar7 = 0;
  DAT_803c6e04 = 0;
  DAT_803c6e08 = 0;
  do {
    FUN_8027a268(iVar7,FUN_8004ee88);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  FUN_80004338(0x803c812c,param_14,0x40);
  DAT_803c8128 = 0;
  puVar2 = &DAT_803c7e10;
  piVar3 = (int *)&DAT_803c7e10;
  uVar4 = 0x1000;
  uVar5 = 5;
  uVar6 = 1;
  uVar8 = FUN_8022f550(&DAT_803c7e10,FUN_8004f07c,&DAT_803c7e10,0x803c7e10,0x1000,5,1);
  FUN_8022fbb8(-0x7fc381f0);
  while( true ) {
    uVar8 = FUN_8003cdc0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    uVar1 = extraout_r4;
    iVar7 = FUN_8004ef30(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar7 != 0) break;
    uVar8 = FUN_8003ce24(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar1,
                         puVar2,piVar3,uVar4,uVar5,uVar6,param_16);
  }
  return 1;
}
