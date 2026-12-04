// ===== 800d5d30 FUN_800d5d30 =====

undefined4
FUN_800d5d30(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4,undefined1 param_5,
            undefined1 param_6)

{
  uint uVar1;
  bool bVar7;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  bVar7 = FUN_800d6cc0(param_1,param_2,param_3,param_4,param_5,param_6);
  if (bVar7) {
    uVar3 = *(uint *)(param_1 + 0xb4);
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x98) = 3;
    uVar1 = ((int)((uVar3 | 0x20000000) << 2 | uVar3 >> 0x1e) >> 0x1f & 1U) << 0x1e;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(uint *)(param_1 + 0xb4) =
         ((int)((uVar1 | uVar3 & 0xbfffffff | 0x20000000) << 1 | uVar3 >> 0x1f) >> 0x1f) << 0x1f |
         uVar1 | uVar3 & 0x3fffffff | 0x20000000;
    *(undefined4 *)(param_1 + 0x84) = 0;
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x40,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x40);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x40,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_800d639c(puVar5);
    }
    *(undefined4 **)(param_1 + 0xa4) = puVar5;
    iVar6 = FUN_800d64d0((double)FLOAT_80573190,(int)puVar5,param_1,param_3);
    if (iVar6 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_802343c8((double)FLOAT_80573194,(float *)(param_1 + 0x1c),(float *)(param_1 + 0x1c));
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
