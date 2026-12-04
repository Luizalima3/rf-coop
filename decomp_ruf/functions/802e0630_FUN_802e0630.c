// ===== 802e0630 FUN_802e0630 =====

void FUN_802e0630(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  byte *pbVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  
  pbVar5 = *(byte **)(*(int *)(param_1 + 0x14) + 8);
  uVar3 = *(ushort *)(pbVar5 + 0xc);
  bVar1 = *pbVar5;
  uVar8 = (uint)uVar3 * (uint)*(ushort *)(pbVar5 + 0xe);
  bVar2 = pbVar5[1];
  uVar9 = param_3 / uVar8;
  uVar8 = param_3 - uVar9 * uVar8;
  *param_2 = *(int *)(pbVar5 + 0x14) + uVar9 * *(int *)(pbVar5 + 4);
  sVar4 = (short)(uVar8 / uVar3);
  puVar6 = *(ushort **)(*(int *)(param_1 + 0x14) + 0xc);
  do {
    if (puVar6 == (ushort *)0x0) {
      puVar7 = (undefined1 *)(*(int *)(param_1 + 0x14) + 4);
LAB_802e06e0:
      *(undefined1 *)(param_2 + 1) = *puVar7;
      *(undefined1 *)((int)param_2 + 5) = puVar7[1];
      *(undefined1 *)((int)param_2 + 6) = puVar7[2];
      *(byte *)((int)param_2 + 7) = pbVar5[1];
      param_2[2] = (uint)*(ushort *)(pbVar5 + 10);
      *(undefined2 *)(param_2 + 3) = *(undefined2 *)(pbVar5 + 0x10);
      *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pbVar5 + 0x12);
      *(ushort *)(param_2 + 4) = ((short)uVar8 - sVar4 * uVar3) * (bVar1 + 1) + 1;
      *(ushort *)((int)param_2 + 0x12) = sVar4 * (bVar2 + 1) + 1;
      return;
    }
    if ((*puVar6 <= param_3) && (param_3 <= puVar6[1])) {
      puVar7 = (undefined1 *)((int)puVar6 + (param_3 - *puVar6) * 3 + 8);
      goto LAB_802e06e0;
    }
    puVar6 = *(ushort **)(puVar6 + 2);
  } while( true );
}
