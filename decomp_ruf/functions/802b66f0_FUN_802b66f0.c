// ===== 802b66f0 FUN_802b66f0 =====

ushort * FUN_802b66f0(byte *param_1,uint param_2,ushort *param_3)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  
  puVar9 = (ushort *)(param_1 + 1);
  *param_3 = 0;
  if ((int)(uint)*param_1 >> 3 != 6) {
    return (ushort *)0x0;
  }
  switch(*param_1 & 7) {
  default:
    return (ushort *)0x0;
  case 1:
    uVar6 = 2;
    break;
  case 2:
    uVar6 = 4;
    break;
  case 4:
    uVar6 = 0x10;
    break;
  case 5:
    uVar6 = (uint)*(byte *)puVar9;
    puVar9 = (ushort *)(param_1 + 2);
    break;
  case 6:
    uVar3 = *puVar9;
    puVar9 = (ushort *)(param_1 + 3);
    uVar6 = (uint)uVar3;
    break;
  case 7:
    bVar2 = *(byte *)puVar9;
    puVar9 = (ushort *)(param_1 + 5);
    uVar6 = (uint)bVar2 * 0x1000000 + (uint)param_1[2] * 0x10000 + (uint)*(ushort *)(param_1 + 3);
  }
  if (param_2 <= uVar6) {
    return (ushort *)0x0;
  }
  puVar7 = (ushort *)((int)puVar9 + uVar6);
  do {
    if (puVar7 <= puVar9) {
      if (puVar9 == puVar7) {
        return puVar9;
      }
      return (ushort *)0x0;
    }
    puVar10 = (ushort *)((int)puVar9 + 1);
    if ((int)(uint)*(byte *)puVar9 >> 3 != 3) {
      return (ushort *)0x0;
    }
    switch(*(byte *)puVar9 & 7) {
    default:
      return (ushort *)0x0;
    case 1:
      uVar6 = 2;
      puVar9 = puVar10;
      break;
    case 2:
      uVar6 = 4;
      puVar9 = puVar10;
      break;
    case 4:
      uVar6 = 0x10;
      puVar9 = puVar10;
      break;
    case 5:
      uVar6 = (uint)*(byte *)puVar10;
      puVar9 = puVar9 + 1;
      break;
    case 6:
      uVar6 = (uint)*puVar10;
      puVar9 = (ushort *)((int)puVar9 + 3);
      break;
    case 7:
      uVar6 = (uint)*(byte *)puVar10 * 0x1000000 + (uint)*(byte *)(puVar9 + 1) * 0x10000 +
              (uint)*(ushort *)((int)puVar9 + 3);
      puVar9 = (ushort *)((int)puVar9 + 5);
    }
    if (((uVar6 != 2) && (uVar6 != 4)) && (uVar6 != 0x10)) {
      return (ushort *)0x0;
    }
    iVar8 = 0;
    param_3[(uint)*param_3 * 9 + 1] = (ushort)uVar6;
    if (0 < (int)uVar6) {
      if (8 < (int)uVar6) {
        bVar4 = false;
        if ((-1 < (int)uVar6) && ((int)uVar6 < 0x7fffffff)) {
          bVar4 = true;
        }
        if ((bVar4) && (uVar12 = uVar6 - 1 >> 3, 0 < (int)(uVar6 - 8))) {
          do {
            *(byte *)((int)param_3 + iVar8 + (uint)*param_3 * 0x12 + 4) = *(byte *)puVar9;
            *(byte *)((int)param_3 + iVar8 + (uint)*param_3 * 0x12 + 5) = (byte)*puVar9;
            *(byte *)((int)param_3 + iVar8 + (uint)*param_3 * 0x12 + 6) = *(byte *)(puVar9 + 1);
            *(byte *)((int)param_3 + iVar8 + (uint)*param_3 * 0x12 + 7) = *(byte *)((int)puVar9 + 3)
            ;
            *(byte *)((int)param_3 + iVar8 + (uint)*param_3 * 0x12 + 8) = *(byte *)(puVar9 + 2);
            *(byte *)((int)param_3 + iVar8 + (uint)*param_3 * 0x12 + 9) = *(byte *)((int)puVar9 + 5)
            ;
            *(byte *)((int)param_3 + iVar8 + (uint)*param_3 * 0x12 + 10) = *(byte *)(puVar9 + 3);
            pbVar1 = (byte *)((int)puVar9 + 7);
            puVar9 = puVar9 + 4;
            iVar11 = iVar8 + (uint)*param_3 * 0x12;
            iVar8 = iVar8 + 8;
            *(byte *)((int)param_3 + iVar11 + 0xb) = *pbVar1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      iVar11 = uVar6 - iVar8;
      if (iVar8 < (int)uVar6) {
        do {
          bVar2 = *(byte *)puVar9;
          puVar9 = (ushort *)((int)puVar9 + 1);
          iVar5 = iVar8 + (uint)*param_3 * 0x12;
          iVar8 = iVar8 + 1;
          *(byte *)((int)param_3 + iVar5 + 4) = bVar2;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    uVar3 = *param_3;
    *param_3 = uVar3 + 1;
  } while ((ushort)(uVar3 + 1) < 0x10);
  return (ushort *)0x0;
}
