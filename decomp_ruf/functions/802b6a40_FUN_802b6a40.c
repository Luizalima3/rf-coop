// ===== 802b6a40 FUN_802b6a40 =====

ushort * FUN_802b6a40(byte *param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  byte bVar4;
  byte bVar7;
  ushort *puVar5;
  ushort *puVar6;
  
  *param_3 = 0;
  bVar7 = *param_1 & 7;
  if ((int)(uint)*param_1 >> 3 != 6) {
    return (ushort *)(param_1 + 1);
  }
  if (bVar7 == 6) {
    puVar5 = (ushort *)(param_1 + 3);
    uVar2 = (uint)*(ushort *)(param_1 + 1);
  }
  else if (bVar7 < 6) {
    if (bVar7 < 5) {
LAB_802b6ae0:
      return (ushort *)(param_1 + 1);
    }
    uVar2 = (uint)param_1[1];
    puVar5 = (ushort *)(param_1 + 2);
  }
  else {
    if (7 < bVar7) goto LAB_802b6ae0;
    puVar5 = (ushort *)(param_1 + 5);
    uVar2 = (uint)param_1[2] * 0x10000 + (uint)param_1[4] +
            (uint)param_1[1] * 0x1000000 + (uint)param_1[3] * 0x100;
  }
  if (param_2 < uVar2) {
    return puVar5;
  }
  puVar3 = (ushort *)((int)puVar5 + uVar2);
  do {
    if (puVar3 <= puVar5) {
      return puVar5;
    }
    bVar7 = *(byte *)puVar5;
    puVar6 = (ushort *)((int)puVar5 + 1);
    bVar4 = bVar7 & 7;
    if ((int)(uint)bVar7 >> 3 != 1) {
      return puVar6;
    }
    if (bVar4 == 5) {
      uVar2 = (uint)*(byte *)puVar6;
      puVar6 = puVar5 + 1;
    }
    else if (bVar4 < 5) {
      if (bVar4 == 2) {
        uVar2 = 4;
      }
      else {
        if ((1 < bVar4) || ((bVar7 & 7) == 0)) {
          return (ushort *)0x0;
        }
        uVar2 = 2;
      }
    }
    else if (bVar4 == 7) {
      bVar7 = *(byte *)puVar6;
      puVar6 = (ushort *)((int)puVar5 + 5);
      uVar2 = (uint)bVar7 * 0x1000000 + (uint)*(byte *)(puVar5 + 1) * 0x10000 +
              (uint)*(ushort *)((int)puVar5 + 3);
    }
    else {
      if (6 < bVar4) {
        return (ushort *)0x0;
      }
      uVar1 = *puVar6;
      puVar6 = (ushort *)((int)puVar5 + 3);
      uVar2 = (uint)uVar1;
    }
    if (uVar2 == 2) {
      puVar5 = puVar6 + 1;
      param_3[(uint)*param_3 * 2 + 1] = *puVar6;
      param_3[(uint)*param_3 * 2 + 2] = param_3[(uint)*param_3 * 2 + 1];
    }
    else {
      if (uVar2 != 4) {
        return (ushort *)0x0;
      }
      param_3[(uint)*param_3 * 2 + 1] = *puVar6;
      puVar5 = puVar6 + 2;
      param_3[(uint)*param_3 * 2 + 2] = puVar6[1];
    }
    uVar1 = *param_3;
    *param_3 = uVar1 + 1;
  } while ((ushort)(uVar1 + 1) < 0x10);
  return (ushort *)0x0;
}
