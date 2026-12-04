// ===== 8008cb28 FUN_8008cb28 =====

int FUN_8008cb28(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  
  do {
    if (*(char *)((int)param_1 + 0xb) == '\0') {
      do {
        if ((int)param_1[1] < 1) {
          return param_1[1];
        }
        if ((*(byte *)((int)param_1 + 10) & 0x80) == 0) {
          while (*(short *)(param_1 + 2) != 0) {
            bVar1 = *param_2;
            param_3 = param_3 + -1;
            pbVar2 = (byte *)*param_1;
            param_2 = param_2 + 1;
            *pbVar2 = bVar1;
            iVar3 = param_1[1];
            *param_1 = pbVar2 + 1;
            *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
            param_1[1] = iVar3 + -1;
            if (param_3 == 0) {
              return iVar3 + -1;
            }
          }
        }
        else if (*(short *)(param_1 + 2) != 0) {
          bVar1 = *param_2;
          param_3 = param_3 + -1;
          param_2 = param_2 + 1;
          while (*(short *)(param_1 + 2) != 0) {
            pbVar2 = (byte *)*param_1;
            *pbVar2 = bVar1;
            *param_1 = pbVar2 + 1;
            *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
            param_1[1] = param_1[1] + -1;
          }
          if (param_3 == 0) {
            return param_1[1];
          }
        }
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
        uVar4 = bVar1 & 0x7f;
        *(byte *)((int)param_1 + 10) = bVar1;
        *(ushort *)(param_1 + 2) = uVar4;
        if ((bVar1 & 0x80) == 0) {
          *(ushort *)(param_1 + 2) = uVar4 + 1;
        }
        else {
          *(ushort *)(param_1 + 2) = uVar4 + 3;
        }
      } while (param_3 != 0);
      return param_1[1];
    }
    bVar1 = *(char *)((int)param_1 + 0xb) - 1;
    uVar5 = (uint)bVar1;
    *(byte *)((int)param_1 + 0xb) = bVar1;
    if (uVar5 < 4) {
      param_1[1] = param_1[1] | (uint)*param_2 << (3 - uVar5) * 8;
    }
    else if (uVar5 < 7) {
      param_1[1] = param_1[1] | (uint)*param_2 << (6 - uVar5) * 8;
    }
    param_2 = param_2 + 1;
    if ((*(char *)((int)param_1 + 0xb) == '\x04') && (0 < (int)param_1[1])) {
      *(undefined1 *)((int)param_1 + 0xb) = 0;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    return param_1[1];
  }
  return -1;
}
