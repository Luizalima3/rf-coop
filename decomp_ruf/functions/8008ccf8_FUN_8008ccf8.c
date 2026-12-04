// ===== 8008ccf8 FUN_8008ccf8 =====

int FUN_8008ccf8(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  
  do {
    if (*(char *)(param_1 + 3) == '\0') {
      do {
        if (param_1[1] < 1) {
          return param_1[1];
        }
        while (*(char *)((int)param_1 + 9) != '\0') {
          if (param_3 == 0) {
            return param_1[1];
          }
          if ((*(byte *)(param_1 + 2) & 0x80) == 0) {
            pbVar3 = (byte *)*param_1;
            *pbVar3 = *param_2;
            *param_1 = (int)(pbVar3 + 1);
            param_1[1] = param_1[1] + -1;
          }
          else {
            if (*(char *)((int)param_1 + 0xb) == '\0') {
              bVar2 = *param_2;
              param_3 = param_3 + -1;
              *(undefined1 *)((int)param_1 + 0xb) = 1;
              param_2 = param_2 + 1;
              *(byte *)((int)param_1 + 10) = bVar2;
            }
            if (param_3 == 0) {
              return param_1[1];
            }
            bVar2 = *(byte *)((int)param_1 + 10);
            bVar1 = *param_2;
            *(undefined1 *)((int)param_1 + 0xb) = 0;
            *(char *)((int)param_1 + 10) = (char)((int)(uint)bVar2 >> 4) + '\x03';
            while (*(char *)((int)param_1 + 10) != '\0') {
              *(undefined1 *)*param_1 =
                   ((undefined1 *)*param_1)[-(((bVar2 & 0xf) << 8 | (uint)bVar1) + 1)];
              *param_1 = *param_1 + 1;
              param_1[1] = param_1[1] + -1;
              *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + -1;
            }
          }
          param_3 = param_3 + -1;
          param_2 = param_2 + 1;
          if (param_1[1] == 0) {
            return 0;
          }
          *(char *)(param_1 + 2) = *(char *)(param_1 + 2) << 1;
          *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + -1;
        }
        if (param_3 == 0) {
          return param_1[1];
        }
        bVar2 = *param_2;
        param_3 = param_3 + -1;
        *(undefined1 *)((int)param_1 + 9) = 8;
        param_2 = param_2 + 1;
        *(byte *)(param_1 + 2) = bVar2;
      } while( true );
    }
    uVar4 = (uint)(byte)(*(char *)(param_1 + 3) - 1U);
    *(byte *)(param_1 + 3) = *(char *)(param_1 + 3) - 1U;
    if (uVar4 < 4) {
      param_1[1] = param_1[1] | (uint)*param_2 << (3 - uVar4) * 8;
    }
    else if (uVar4 < 7) {
      param_1[1] = param_1[1] | (uint)*param_2 << (6 - uVar4) * 8;
    }
    param_2 = param_2 + 1;
    if ((*(char *)(param_1 + 3) == '\x04') && (0 < param_1[1])) {
      *(undefined1 *)(param_1 + 3) = 0;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  if (*(char *)(param_1 + 3) == '\0') {
    return param_1[1];
  }
  return -1;
}
