// ===== 8012e104 FUN_8012e104 =====

void FUN_8012e104(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_8010a75c(-0x7fb46260,0x2721);
  uVar3 = 1;
  uVar4 = FUN_8012c270(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c),0);
  FUN_80119edc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x98),0,uVar3,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x7f4,0);
  iVar1 = 0xab;
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    iVar1 = FUN_800c8794(-0x7fb63b00,iVar2);
  }
  if (iVar1 < 0xab) {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x82c,10);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,1);
  }
  else {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x82c,0x19);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,0x19);
  }
  return;
}
