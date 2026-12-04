// ===== 802b6290 FUN_802b6290 =====

undefined1 * FUN_802b6290(undefined1 *param_1,undefined2 *param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_2 == (undefined2 *)0x0) {
    uVar5 = 5;
  }
  else {
    uVar5 = param_3 * 3 & 0xffff;
  }
  if (uVar5 < 0x100) {
    param_1[1] = (char)uVar5;
    puVar4 = param_1 + 2;
    *param_1 = 0x35;
  }
  else {
    *param_1 = 0x36;
    puVar4 = param_1 + 3;
    param_1[1] = (char)(uVar5 >> 8);
    param_1[2] = (char)uVar5;
  }
  if (param_2 == (undefined2 *)0x0) {
    *puVar4 = 10;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0xff;
    puVar4[4] = 0xff;
    puVar4 = puVar4 + 5;
  }
  else {
    uVar5 = 0;
    if (param_3 != 0) {
      if (8 < param_3) {
        uVar6 = param_3 + 0xfff8 & 0xffff;
        uVar7 = uVar6 + 7 >> 3;
        while (uVar6 != 0) {
          *puVar4 = 9;
          uVar5 = uVar5 + 8;
          puVar4[1] = (char)((ushort)*param_2 >> 8);
          puVar4[2] = (char)*param_2;
          puVar4[3] = 9;
          puVar4[4] = (char)((ushort)param_2[1] >> 8);
          puVar4[5] = (char)param_2[1];
          puVar4[6] = 9;
          puVar4[7] = (char)((ushort)param_2[2] >> 8);
          puVar4[8] = (char)param_2[2];
          puVar4[9] = 9;
          puVar4[10] = (char)((ushort)param_2[3] >> 8);
          puVar4[0xb] = (char)param_2[3];
          puVar4[0xc] = 9;
          puVar4[0xd] = (char)((ushort)param_2[4] >> 8);
          puVar4[0xe] = (char)param_2[4];
          puVar4[0xf] = 9;
          puVar4[0x10] = (char)((ushort)param_2[5] >> 8);
          puVar4[0x11] = (char)param_2[5];
          puVar4[0x12] = 9;
          puVar4[0x13] = (char)((ushort)param_2[6] >> 8);
          puVar4[0x14] = (char)param_2[6];
          puVar4[0x15] = 9;
          puVar4[0x16] = (char)((ushort)param_2[7] >> 8);
          puVar1 = param_2 + 7;
          param_2 = param_2 + 8;
          puVar4[0x17] = (char)*puVar1;
          puVar4 = puVar4 + 0x18;
          uVar7 = uVar7 - 1;
          uVar6 = uVar7;
        }
      }
      iVar3 = param_3 - (uVar5 & 0xffff);
      if ((uVar5 & 0xffff) < param_3) {
        do {
          *puVar4 = 9;
          puVar4[1] = (char)((ushort)*param_2 >> 8);
          uVar2 = *param_2;
          param_2 = param_2 + 1;
          puVar4[2] = (char)uVar2;
          puVar4 = puVar4 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  return puVar4;
}
