// ===== 8008059c FUN_8008059c =====

void FUN_8008059c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  
  piVar1 = (int *)FUN_800545e4();
  puVar2 = (undefined4 *)
           FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x36f
                        ,-1,0,0xffffffff);
  FUN_800510bc((uint)puVar2,(undefined4 *)0x0);
  puVar4 = (undefined2 *)*puVar2;
  DAT_80499080 = *puVar4;
  DAT_80499082 = puVar4[1];
  DAT_80499084 = puVar4[2];
  DAT_80499086 = puVar4[3];
  DAT_80499088 = puVar4[4];
  DAT_8049908a = puVar4[5];
  DAT_8049908c = puVar4[6];
  DAT_8049908e = puVar4[7];
  DAT_80499090 = *(undefined4 *)(puVar4 + 8);
  DAT_80499094 = *(undefined4 *)(puVar4 + 10);
  DAT_80499098 = *(undefined1 *)(puVar4 + 0xc);
  DAT_80499099 = *(undefined1 *)((int)puVar4 + 0x19);
  DAT_8049909a = *(undefined1 *)(puVar4 + 0xd);
  DAT_8049909b = *(undefined1 *)((int)puVar4 + 0x1b);
  DAT_8049909c = *(undefined1 *)(puVar4 + 0xe);
  DAT_8049909d = *(undefined1 *)((int)puVar4 + 0x1d);
  DAT_8049909e = *(undefined1 *)(puVar4 + 0xf);
  DAT_8049909f = *(undefined1 *)((int)puVar4 + 0x1f);
  puVar5 = (undefined1 *)puVar2[1];
  DAT_804990a0 = *puVar5;
  DAT_804990a1 = puVar5[1];
  DAT_804990a2 = puVar5[2];
  DAT_804990a3 = puVar5[3];
  DAT_804990a4 = puVar5[4];
  DAT_804990a5 = puVar5[5];
  DAT_804990a6 = puVar5[6];
  DAT_804990a7 = puVar5[7];
  DAT_804990a8 = puVar5[8];
  DAT_804990a9 = puVar5[9];
  DAT_804990aa = puVar5[10];
  DAT_804990ab = puVar5[0xb];
  puVar5 = (undefined1 *)puVar2[2];
  DAT_804990ac = *puVar5;
  DAT_804990ad = puVar5[1];
  DAT_804990ae = puVar5[2];
  DAT_804990af = puVar5[3];
  DAT_804990b0 = puVar5[4];
  DAT_804990b1 = puVar5[5];
  DAT_804990b2 = puVar5[6];
  DAT_804990b3 = puVar5[7];
  DAT_804990b4 = puVar5[8];
  DAT_804990b5 = puVar5[9];
  DAT_804990b6 = puVar5[10];
  DAT_804990b7 = puVar5[0xb];
  DAT_804990b8 = *(undefined2 *)(puVar5 + 0xc);
  DAT_804990ba = *(undefined2 *)(puVar5 + 0xe);
  DAT_804990bc = *(undefined2 *)(puVar5 + 0x10);
  DAT_804990be = *(undefined2 *)(puVar5 + 0x12);
  DAT_804990c0 = *(undefined2 *)(puVar5 + 0x14);
  DAT_804990c2 = *(undefined2 *)(puVar5 + 0x16);
  DAT_804990c4 = *(undefined2 *)(puVar5 + 0x18);
  DAT_804990c6 = *(undefined2 *)(puVar5 + 0x1a);
  DAT_804990c8 = *(undefined2 *)(puVar5 + 0x1c);
  DAT_804990ca = *(undefined2 *)(puVar5 + 0x1e);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      uVar11 = FUN_80040e98(*piVar1,(int)puVar2);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar1 + 9),(int)puVar2);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar1,(int)puVar2);
  }
  piVar1 = (int *)FUN_800545e4();
  piVar1 = (int *)FUN_80050dd4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1
                               ,0x370,-1,0,0xffffffff);
  FUN_800510bc((uint)piVar1,(undefined4 *)0x0);
  uVar7 = piVar1[1];
  uVar8 = 0;
  if (uVar7 != 0) {
    if (8 < uVar7) {
      iVar6 = 0;
      uVar10 = uVar7 - 1 >> 3;
      puVar4 = &DAT_80499240;
      if (uVar7 != 8) {
        do {
          *puVar4 = **(undefined2 **)(*piVar1 + iVar6);
          *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(*(int *)(*piVar1 + iVar6) + 2);
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)(*(int *)(*piVar1 + iVar6) + 3);
          puVar4[2] = **(undefined2 **)(*piVar1 + iVar6 + 4);
          *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 4) + 2);
          *(undefined1 *)((int)puVar4 + 7) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 4) + 3);
          puVar4[4] = **(undefined2 **)(*piVar1 + iVar6 + 8);
          *(undefined1 *)(puVar4 + 5) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 8) + 2);
          *(undefined1 *)((int)puVar4 + 0xb) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 8) + 3);
          puVar4[6] = **(undefined2 **)(*piVar1 + iVar6 + 0xc);
          *(undefined1 *)(puVar4 + 7) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0xc) + 2);
          *(undefined1 *)((int)puVar4 + 0xf) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0xc) + 3);
          puVar4[8] = **(undefined2 **)(*piVar1 + iVar6 + 0x10);
          *(undefined1 *)(puVar4 + 9) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x10) + 2);
          *(undefined1 *)((int)puVar4 + 0x13) =
               *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x10) + 3);
          puVar4[10] = **(undefined2 **)(*piVar1 + iVar6 + 0x14);
          *(undefined1 *)(puVar4 + 0xb) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x14) + 2);
          *(undefined1 *)((int)puVar4 + 0x17) =
               *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x14) + 3);
          puVar4[0xc] = **(undefined2 **)(*piVar1 + iVar6 + 0x18);
          *(undefined1 *)(puVar4 + 0xd) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x18) + 2);
          uVar8 = uVar8 + 8;
          *(undefined1 *)((int)puVar4 + 0x1b) =
               *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x18) + 3);
          puVar4[0xe] = **(undefined2 **)(*piVar1 + iVar6 + 0x1c);
          *(undefined1 *)(puVar4 + 0xf) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x1c) + 2);
          iVar9 = *piVar1 + iVar6;
          iVar6 = iVar6 + 0x20;
          *(undefined1 *)((int)puVar4 + 0x1f) = *(undefined1 *)(*(int *)(iVar9 + 0x1c) + 3);
          puVar4 = puVar4 + 0x10;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar6 = uVar8 * 4;
    iVar9 = uVar7 - uVar8;
    puVar4 = &DAT_80499240 + uVar8 * 2;
    if (uVar8 < uVar7) {
      do {
        *puVar4 = **(undefined2 **)(*piVar1 + iVar6);
        *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(*(int *)(*piVar1 + iVar6) + 2);
        piVar3 = (int *)(*piVar1 + iVar6);
        iVar6 = iVar6 + 4;
        *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)(*piVar3 + 3);
        puVar4 = puVar4 + 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,(int)piVar1);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),(int)piVar1);
    }
  }
  else {
    FUN_80040e98(*piVar3,(int)piVar1);
  }
  return;
}
