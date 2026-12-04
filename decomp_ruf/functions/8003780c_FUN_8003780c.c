// ===== 8003780c FUN_8003780c =====

void FUN_8003780c(int param_1,undefined2 param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 in_f1;
  undefined8 in_f2;
  undefined8 in_f3;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  if (param_1 != 0) {
    if (DAT_803a4bac == param_1) {
      DAT_803a4bb4 = 0;
      DAT_803a4bb8 = 0;
      iVar6 = 0;
      for (iVar5 = 0; iVar5 < *(int *)(param_1 + 8); iVar5 = iVar5 + 1) {
        piVar4 = (int *)(*(int *)(param_1 + 4) + iVar6);
        if (piVar4[1] == 0) {
          uVar3 = FUN_800371f4(piVar4);
          DAT_803a4bb8 = DAT_803a4bb8 + uVar3;
        }
        else {
          puVar1 = FUN_800369d0();
          piVar4[0xc] = (int)puVar1;
          iVar2 = FUN_802348dc(in_f1,in_f2,in_f3,in_f4,in_f5,in_f6,in_f7,in_f8);
          if (iVar2 != 0) {
            uVar7 = extraout_f1;
            uVar3 = FUN_800371f4(piVar4);
            DAT_803a4bb8 = DAT_803a4bb8 + uVar3;
            FUN_80234b88(uVar7,in_f2,in_f3,in_f4,in_f5,in_f6,in_f7,in_f8,(int *)piVar4[0xc]);
          }
          in_f1 = FUN_80036a0c((int)piVar4);
        }
        iVar6 = iVar6 + 0x34;
      }
      *(undefined2 *)(param_1 + 0x24) = param_2;
      FUN_800373f0(in_f1,in_f2,in_f3,in_f4,in_f5,in_f6,in_f7,in_f8,param_1);
      *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) & 0x7fff;
    }
    else {
      *(undefined2 *)(param_1 + 0x24) = param_2;
      *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) | 0x8000;
    }
  }
  return;
}
