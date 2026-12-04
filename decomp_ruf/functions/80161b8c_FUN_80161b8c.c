// ===== 80161b8c FUN_80161b8c =====

void FUN_80161b8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  char acStack_b0 [128];
  float afStack_28 [6];
  
  if ((DAT_8057131c != (int *)0x0) &&
     (bVar1 = FUN_800cd704((uint)*(ushort *)(param_9 + 0xbc)), 1 < bVar1)) {
    iVar3 = *DAT_8057131c;
    if (*(int **)(param_9 + 0x54) != (int *)0x0) {
      FUN_800f8f10(*(int **)(param_9 + 0x54),DAT_80571318,1);
      FUN_800ff754(afStack_28,(int)DAT_80571318);
      FUN_801010d0(DAT_8057131c,afStack_28);
      if (*(short *)(param_9 + 0xbc) != 0x2e8) {
        uVar2 = 8;
        FUN_800f8734((uint)*(byte *)(param_9 + 0xbe),acStack_b0 + 0x80,8);
        uVar4 = FUN_802e4518(iVar3,(int)(acStack_b0 + 0x80));
        FUN_80163f60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)&DAT_804bf05c,extraout_r4,uVar2,param_12,param_13,param_14,param_15,
                     param_16);
      }
    }
  }
  return;
}
