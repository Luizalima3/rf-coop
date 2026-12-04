// ===== 800376e8 FUN_800376e8 =====

void FUN_800376e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined2 param_10)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  if (param_9 != 0) {
    if (DAT_803a4bac == param_9) {
      DAT_803a4bb4 = 0;
      DAT_803a4bb8 = 0;
      iVar6 = 0;
      for (iVar5 = 0; iVar5 < *(int *)(param_9 + 8); iVar5 = iVar5 + 1) {
        piVar4 = (int *)(*(int *)(param_9 + 4) + iVar6);
        if (piVar4[1] == 0) {
          uVar3 = FUN_800371f4(piVar4);
          DAT_803a4bb8 = DAT_803a4bb8 + uVar3;
        }
        else {
          puVar1 = FUN_800369d0();
          piVar4[0xc] = (int)puVar1;
          iVar2 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (iVar2 != 0) {
            uVar7 = extraout_f1;
            uVar3 = FUN_800371f4(piVar4);
            DAT_803a4bb8 = DAT_803a4bb8 + uVar3;
            FUN_80234b88(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)piVar4[0xc]);
          }
          param_1 = FUN_80036a0c((int)piVar4);
        }
        iVar6 = iVar6 + 0x34;
      }
      *(undefined2 *)(param_9 + 0x24) = param_10;
      FUN_800373f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      *(ushort *)(param_9 + 0x22) = *(ushort *)(param_9 + 0x22) & 0x7fff;
    }
    else {
      *(undefined2 *)(param_9 + 0x24) = param_10;
      *(ushort *)(param_9 + 0x22) = *(ushort *)(param_9 + 0x22) | 0x8000;
    }
  }
  return;
}
