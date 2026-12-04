// ===== 8008cf14 FUN_8008cf14 =====

int FUN_8008cf14(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  do {
    if (*(char *)((int)param_1 + 0x19) == '\0') {
      if (*(short *)(param_1 + 5) < 0) {
        bVar3 = *param_2;
        param_3 = param_3 + -1;
        pbVar4 = (byte *)param_1[2];
        param_2 = param_2 + 1;
        *(ushort *)(param_1 + 5) = (bVar3 + 1) * 2 + -1;
        *pbVar4 = bVar3;
        param_1[2] = (int)(pbVar4 + 1);
      }
      while (0 < *(short *)(param_1 + 5)) {
        if (param_3 == 0) {
          return param_1[1];
        }
        bVar3 = *param_2;
        param_2 = param_2 + 1;
        pbVar4 = (byte *)param_1[2];
        param_3 = param_3 + -1;
        *pbVar4 = bVar3;
        sVar2 = *(short *)(param_1 + 5);
        param_1[2] = (int)(pbVar4 + 1);
        *(short *)(param_1 + 5) = sVar2 + -1;
        if ((short)(sVar2 + -1) == 0) {
          param_1[2] = (int)param_1 + 0x1d;
        }
      }
      do {
        if (param_1[1] < 1) {
          return 0;
        }
        while (bVar3 = *(byte *)((int)param_1 + 0x16), bVar3 < 0x20) {
          if (param_3 == 0) {
            return param_1[1];
          }
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          param_3 = param_3 + -1;
          *(char *)((int)param_1 + 0x16) = *(char *)((int)param_1 + 0x16) + '\b';
          param_1[3] = param_1[3] | (uint)bVar1 << (uint)bVar3;
        }
        while (*(char *)((int)param_1 + 0x16) != '\0') {
          pbVar4 = (byte *)param_1[2];
          bVar3 = *pbVar4;
          bVar1 = *pbVar4;
          iVar7 = -(param_1[3] >> 0x1f);
          param_1[3] = param_1[3] << 1;
          pbVar4 = (byte *)(((bVar3 & 0x3f) + 1) * 2 + iVar7 + ((uint)pbVar4 & 0xfffffffe));
          param_1[2] = (int)pbVar4;
          *(char *)((int)param_1 + 0x16) = *(char *)((int)param_1 + 0x16) + -1;
          if (((uint)bVar1 << iVar7 & 0x80) != 0) {
            uVar5 = (uint)*(byte *)(param_1 + 6);
            uVar8 = param_1[4];
            param_1[4] = uVar8 >> uVar5;
            uVar6 = *(byte *)((int)param_1 + 0x17) + uVar5;
            bVar3 = *pbVar4;
            param_1[2] = (int)param_1 + 0x1d;
            uVar5 = uVar8 >> uVar5 | (uint)bVar3 << 0x20 - uVar5;
            param_1[4] = uVar5;
            *(char *)((int)param_1 + 0x17) = (char)uVar6;
            if ((uVar6 & 0xff) == 0x20) {
              *(uint *)*param_1 =
                   uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 0x18 | uVar5 >> 8 & 0xff00;
              iVar7 = param_1[1];
              *(undefined1 *)((int)param_1 + 0x17) = 0;
              *param_1 = *param_1 + 4;
              param_1[1] = iVar7 + -4;
              if (iVar7 + -4 < 1) {
                return 0;
              }
            }
          }
        }
      } while( true );
    }
    bVar3 = *(char *)((int)param_1 + 0x19) - 1;
    uVar5 = (uint)bVar3;
    *(byte *)((int)param_1 + 0x19) = bVar3;
    if (uVar5 < 4) {
      param_1[1] = param_1[1] | (uint)*param_2 << (3 - uVar5) * 8;
    }
    else if (uVar5 < 7) {
      param_1[1] = param_1[1] | (uint)*param_2 << (6 - uVar5) * 8;
    }
    else {
      *(byte *)(param_1 + 6) = *param_2 & 0xf;
    }
    param_2 = param_2 + 1;
    if ((*(char *)((int)param_1 + 0x19) == '\x04') && (0 < param_1[1])) {
      *(undefined1 *)((int)param_1 + 0x19) = 0;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    return param_1[1];
  }
  return -1;
}
