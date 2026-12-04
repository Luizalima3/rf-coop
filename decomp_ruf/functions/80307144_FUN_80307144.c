// ===== 80307144 FUN_80307144 =====

/* WARNING: Removing unreachable block (ram,0x803071a8) */

undefined4 FUN_80307144(int param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 4);
  pbVar3 = (byte *)FUN_8030e93c((uint)*(byte *)(iVar7 + 0x10),*(int *)(iVar7 + 0x14),iVar7 + 8);
  if (param_3 < (int)(uint)*pbVar3) {
    if (pbVar3[1] == 1) {
      puVar5 = (undefined1 *)
               FUN_8030e93c((uint)pbVar3[param_3 * 8 + 4],*(int *)(pbVar3 + param_3 * 8 + 8),
                            *(int *)(param_1 + 4) + 8);
      if (puVar5 == (undefined1 *)0x0) {
        return 0;
      }
      *param_2 = *puVar5;
      param_2[1] = puVar5[1];
      uVar1 = (uint)(byte)puVar5[8];
      *(uint *)(param_2 + 4) = uVar1;
      uVar6 = 0x20;
      if (uVar1 < 0x21) {
        uVar6 = uVar1;
      }
      iVar7 = 0;
      if (uVar6 != 0) {
        if (((8 < uVar6) && (uVar6 < 0x7fffffff)) &&
           (uVar1 = uVar6 - 1 >> 3, iVar2 = iVar7, 0 < (int)(uVar6 - 8))) {
          do {
            iVar7 = iVar2 + 8;
            param_2[iVar2 + 8] = puVar5[iVar2 + 9];
            param_2[iVar2 + 9] = puVar5[iVar2 + 10];
            param_2[iVar2 + 10] = puVar5[iVar2 + 0xb];
            param_2[iVar2 + 0xb] = puVar5[iVar2 + 0xc];
            param_2[iVar2 + 0xc] = puVar5[iVar2 + 0xd];
            param_2[iVar2 + 0xd] = puVar5[iVar2 + 0xe];
            param_2[iVar2 + 0xe] = puVar5[iVar2 + 0xf];
            param_2[iVar2 + 0xf] = puVar5[iVar2 + 0x10];
            uVar1 = uVar1 - 1;
            iVar2 = iVar7;
          } while (uVar1 != 0);
        }
        iVar2 = uVar6 - iVar7;
        if (iVar7 < (int)uVar6) {
          do {
            param_2[iVar7 + 8] = puVar5[iVar7 + 9];
            iVar2 = iVar2 + -1;
            iVar7 = iVar7 + 1;
          } while (iVar2 != 0);
        }
      }
    }
    else if (pbVar3[1] == 0) {
      pbVar3 = (byte *)FUN_8030e93c((uint)pbVar3[param_3 * 8 + 4],*(int *)(pbVar3 + param_3 * 8 + 8)
                                    ,*(int *)(param_1 + 4) + 8);
      if (pbVar3 == (byte *)0x0) {
        return 0;
      }
      *param_2 = 0x7f;
      param_2[1] = 0x40;
      uVar1 = (uint)*pbVar3;
      *(uint *)(param_2 + 4) = uVar1;
      uVar6 = 0x20;
      if (uVar1 < 0x21) {
        uVar6 = uVar1;
      }
      iVar7 = 0;
      if (uVar6 != 0) {
        if (((8 < uVar6) && (uVar6 < 0x7fffffff)) &&
           (uVar1 = uVar6 - 1 >> 3, iVar2 = iVar7, 0 < (int)(uVar6 - 8))) {
          do {
            iVar7 = iVar2 + 8;
            param_2[iVar2 + 8] = pbVar3[iVar2 + 1];
            param_2[iVar2 + 9] = pbVar3[iVar2 + 2];
            param_2[iVar2 + 10] = pbVar3[iVar2 + 3];
            param_2[iVar2 + 0xb] = pbVar3[iVar2 + 4];
            param_2[iVar2 + 0xc] = pbVar3[iVar2 + 5];
            param_2[iVar2 + 0xd] = pbVar3[iVar2 + 6];
            param_2[iVar2 + 0xe] = pbVar3[iVar2 + 7];
            param_2[iVar2 + 0xf] = pbVar3[iVar2 + 8];
            uVar1 = uVar1 - 1;
            iVar2 = iVar7;
          } while (uVar1 != 0);
        }
        iVar2 = uVar6 - iVar7;
        if (iVar7 < (int)uVar6) {
          do {
            param_2[iVar7 + 8] = pbVar3[iVar7 + 1];
            iVar2 = iVar2 + -1;
            iVar7 = iVar7 + 1;
          } while (iVar2 != 0);
        }
      }
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
