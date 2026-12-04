// ===== 802a100c FUN_802a100c =====

void FUN_802a100c(undefined2 *param_1,int param_2,int param_3,undefined1 *param_4,uint param_5)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 5;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  if (param_2 == 0) {
    param_1[1] = 4;
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
  }
  else {
    param_1[1] = (short)param_5 + 5;
    puVar5 = (undefined1 *)((int)param_1 + 0xd);
    *(char *)(param_1 + 5) = (char)param_5 + '\x02';
    *(char *)((int)param_1 + 0xb) = (char)param_2;
    *(char *)(param_1 + 6) = (char)param_3;
    if (param_3 == 1) {
      param_5 = param_5 - 6 & 0xff;
      *puVar5 = param_4[2];
      *(undefined1 *)(param_1 + 7) = param_4[1];
      *(undefined1 *)((int)param_1 + 0xf) = *param_4;
      *(undefined1 *)(param_1 + 8) = param_4[5];
      *(undefined1 *)((int)param_1 + 0x11) = param_4[4];
      *(undefined1 *)(param_1 + 9) = param_4[3];
      puVar5 = (undefined1 *)((int)param_1 + 0x13);
      puVar4 = param_4 + 6;
    }
    else {
      puVar4 = param_4;
      if (param_3 == 2) {
        param_5 = param_5 - 6 & 0xff;
        *puVar5 = param_4[5];
        puVar4 = param_4 + 6;
        *(undefined1 *)(param_1 + 7) = param_4[4];
        *(undefined1 *)((int)param_1 + 0xf) = param_4[3];
        *(undefined1 *)(param_1 + 8) = param_4[2];
        *(undefined1 *)((int)param_1 + 0x11) = param_4[1];
        *(undefined1 *)(param_1 + 9) = *param_4;
        puVar5 = (undefined1 *)((int)param_1 + 0x13);
      }
    }
    if ((param_5 != 0) && (iVar6 = 0, 0 < (int)param_5)) {
      if (8 < (int)param_5) {
        bVar2 = false;
        if ((-1 < (int)param_5) && ((int)param_5 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (uVar7 = param_5 - 1 >> 3, iVar3 = iVar6, 0 < (int)(param_5 - 8))) {
          do {
            iVar6 = iVar3 + 8;
            *puVar5 = puVar4[iVar3];
            puVar5[1] = puVar4[iVar3 + 1];
            puVar5[2] = puVar4[iVar3 + 2];
            puVar5[3] = puVar4[iVar3 + 3];
            puVar5[4] = puVar4[iVar3 + 4];
            puVar5[5] = puVar4[iVar3 + 5];
            puVar5[6] = puVar4[iVar3 + 6];
            puVar5[7] = puVar4[iVar3 + 7];
            puVar5 = puVar5 + 8;
            uVar7 = uVar7 - 1;
            iVar3 = iVar6;
          } while (uVar7 != 0);
        }
      }
      iVar3 = param_5 - iVar6;
      puVar4 = puVar4 + iVar6;
      if (iVar6 < (int)param_5) {
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          *puVar5 = uVar1;
          puVar5 = puVar5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  FUN_8029db78(param_1);
  return;
}
