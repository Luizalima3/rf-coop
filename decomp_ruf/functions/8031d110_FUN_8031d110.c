// ===== 8031d110 FUN_8031d110 =====

uint FUN_8031d110(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  
  iVar6 = *(int *)(*(int *)(param_1 + 200) + 0x24);
  bVar1 = *(byte *)(iVar6 + 0x10d);
  if (bVar1 == 0) {
    uVar3 = 0xff;
  }
  else {
    uVar2 = 0xffff;
    iVar4 = (uint)*(byte *)(iVar6 + 0x110) * (uint)*(ushort *)(iVar6 + 0x10e) *
            (int)*(char *)(param_1 + 0x99);
    iVar4 = iVar4 / 0x319c + (iVar4 >> 0x1f);
    uVar3 = (uint)*(ushort *)(iVar6 + 0x10e) + (iVar4 - (iVar4 >> 0x1f));
    if (uVar3 < 0x10000) {
      uVar2 = uVar3 & 0xffff;
    }
    uVar3 = 0;
    iVar4 = *(ushort *)(param_1 + 0xdc) - 1;
    uVar5 = iVar4 - (iVar4 / (int)uVar2) * uVar2 & 0xffff;
    if (bVar1 == 3) {
      uVar3 = (uint)(short)((0x80 - (ushort)*(byte *)(iVar6 + 0x111)) +
                           (short)(((uint)*(byte *)(iVar6 + 0x111) * uVar5 * 2) / uVar2));
    }
    else if (bVar1 < 3) {
      if (bVar1 == 1) {
        if (uVar2 < uVar5 << 1) {
          bVar1 = *(byte *)(iVar6 + 0x111);
          uVar3 = (uint)(short)(((ushort)bVar1 * 4 - (ushort)bVar1) +
                                (short)((int)(bVar1 * uVar5 * -4) / (int)uVar2) + 0x80);
        }
        else {
          uVar3 = (uint)(short)((0x80 - (ushort)*(byte *)(iVar6 + 0x111)) +
                               (short)(((uint)*(byte *)(iVar6 + 0x111) * uVar5 * 4) / uVar2));
        }
      }
      else if (bVar1 != 0) {
        uVar3 = (uint)(short)((ushort)*(byte *)(iVar6 + 0x111) +
                              (short)((int)(*(byte *)(iVar6 + 0x111) * uVar5 * -2) / (int)uVar2) +
                             0x80);
      }
    }
    else if (bVar1 == 5) {
      dVar7 = FUN_802eff78((double)(FLOAT_80577960 *
                                   ((FLOAT_80577964 *
                                    (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80577938)) /
                                   (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_80577938))));
      uVar3 = (uint)(FLOAT_80577928 +
                    (float)((double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)*(byte *)(iVar6 + 0x111)) -
                                           DOUBLE_80577938) * dVar7));
    }
    else if (bVar1 < 5) {
      if (uVar2 < uVar5 << 1) {
        uVar3 = (uint)(short)(0x80 - (ushort)*(byte *)(iVar6 + 0x111));
      }
      else {
        uVar3 = (uint)(short)(*(byte *)(iVar6 + 0x111) + 0x80);
      }
    }
    if ((short)uVar3 < 0) {
      uVar3 = 0;
    }
    if (0xff < (short)uVar3) {
      uVar3 = 0xff;
    }
    uVar3 = uVar3 & 0xff;
  }
  return uVar3;
}
