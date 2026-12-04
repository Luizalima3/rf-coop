// ===== 80037258 FUN_80037258 =====

void FUN_80037258(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  piVar2 = DAT_803a4bac;
  if (-1 < param_9) {
    if ((*(ushort *)((int)DAT_803a4bac + 0x22) >> 0xe & 1) == 0) {
      iVar3 = DAT_803a4bac[3];
      if ((DAT_803acbcc >> 5 & 1) != 0) {
        FUN_80227768(*(uint *)(iVar3 + 0x10),DAT_803a4bac[5]);
      }
      if (*(int *)(iVar3 + 4) != 0) {
        FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int **)(iVar3 + 0x30));
      }
      FUN_80036a0c(iVar3);
      DAT_803a4bb4 = DAT_803a4bb4 + piVar2[6];
      sVar1 = *(short *)(piVar2 + 8);
      *(short *)(piVar2 + 8) = sVar1 + -1;
      if ((short)(sVar1 + -1) < 1) {
        piVar2[3] = 0;
        FUN_80036900(piVar2);
        FUN_80037238(iVar3,piVar2[4]);
      }
      else {
        uVar4 = FUN_80037238(iVar3,piVar2[4]);
        piVar2[3] = piVar2[3] + 0x34;
        FUN_800373f0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2);
      }
    }
  }
  return;
}
