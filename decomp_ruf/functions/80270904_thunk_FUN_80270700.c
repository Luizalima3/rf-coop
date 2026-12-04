// ===== 80270904 thunk_FUN_80270700 =====

undefined4 * thunk_FUN_80270700(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar8 = (undefined4 *)0x0;
  FUN_8022c2b0();
  if (param_2 != 0) {
    if ((param_3 != 0) && ((param_3 & param_3 - 1) == 0)) {
      if (param_3 < 0x20) {
        param_3 = 0x20;
      }
      uVar7 = param_2 + 0x1fU & 0xffffffe0;
      if (((param_1 < 0) || (7 < param_1)) || ((&DAT_805032a0)[param_1 * 4] == 0)) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)0x0;
        for (puVar4 = *(undefined4 **)(&DAT_805032ac + param_1 * 0x10); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[3]) {
          uVar3 = puVar4[1];
          uVar5 = param_3 - 1 & param_3 - ((uint)(puVar4 + 4) & param_3 - 1);
          if ((uVar3 == uVar7) && (uVar5 == 0)) {
            puVar1 = puVar4;
            break;
          }
          if ((uVar7 + uVar5 <= uVar3) &&
             ((puVar1 == (undefined4 *)0x0 || (uVar3 < (uint)puVar1[1])))) {
            puVar1 = puVar4;
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          uVar5 = param_3 - 1 & param_3 - ((uint)(puVar1 + 4) & param_3 - 1);
          if (uVar7 + uVar5 + 0x10 < (uint)puVar1[1]) {
            iVar6 = uVar5 + uVar7;
            *(undefined4 *)((int)puVar1 + iVar6 + 0x10) = 0xbabe0000;
            *(uint *)((int)puVar1 + iVar6 + 0x14) = ((puVar1[1] - uVar7) - uVar5) + -0x10;
            iVar2 = puVar1[3];
            *(int *)((int)puVar1 + iVar6 + 0x1c) = iVar2;
            iVar6 = (int)puVar1 + iVar6 + 0x10;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = iVar6;
            }
            puVar1[3] = iVar6;
            puVar1[1] = uVar7 + uVar5;
          }
          *puVar1 = 0xbabe0001;
          if (puVar1[2] == 0) {
            *(undefined4 *)(&DAT_805032ac + param_1 * 0x10) = puVar1[3];
          }
          else {
            *(undefined4 *)(puVar1[2] + 0xc) = puVar1[3];
          }
          if (puVar1[3] != 0) {
            *(undefined4 *)(puVar1[3] + 8) = puVar1[2];
          }
          puVar4 = (undefined4 *)((int)puVar1 + uVar5);
          puVar1[3] = 0;
          puVar8 = puVar4 + 4;
          puVar1[2] = 0;
          if (uVar5 != 0) {
            *puVar4 = 0xbabe0002;
            puVar4[2] = puVar1;
          }
        }
      }
    }
  }
  FUN_8022c2d8();
  return puVar8;
}
