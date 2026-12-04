// ===== 80050748 FUN_80050748 =====

void FUN_80050748(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  FUN_80157b44(-0x7fc37248);
  DAT_805710a4 = 0;
  FUN_8007ae84(&DAT_803c865c);
  DAT_805710a8 = 0;
  puVar5 = &DAT_803c8688;
  iVar6 = 0;
  iVar7 = 4;
  do {
    puVar5[0x15] = iVar6;
    iVar4 = iVar6 + 1;
    iVar3 = iVar6 + 2;
    iVar2 = iVar6 + 3;
    *puVar5 = 0;
    iVar1 = iVar6 + 4;
    iVar6 = iVar6 + 5;
    puVar5[0x10] = 0;
    puVar5[0x16] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x2c] = iVar4;
    puVar5[0x17] = 0;
    puVar5[0x27] = 0;
    puVar5[0x2d] = 0;
    puVar5[0x2a] = 0;
    puVar5[0x2b] = 0;
    puVar5[0x43] = iVar3;
    puVar5[0x2e] = 0;
    puVar5[0x3e] = 0;
    puVar5[0x44] = 0;
    puVar5[0x41] = 0;
    puVar5[0x42] = 0;
    puVar5[0x5a] = iVar2;
    puVar5[0x45] = 0;
    puVar5[0x55] = 0;
    puVar5[0x5b] = 0;
    puVar5[0x58] = 0;
    puVar5[0x59] = 0;
    puVar5[0x71] = iVar1;
    puVar5[0x5c] = 0;
    puVar5[0x6c] = 0;
    puVar5[0x72] = 0;
    puVar5[0x6f] = 0;
    puVar5[0x70] = 0;
    puVar5 = puVar5 + 0x73;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar8 = FUN_8005088c();
  FUN_801dba18(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_805710a0 = 0;
  return;
}
