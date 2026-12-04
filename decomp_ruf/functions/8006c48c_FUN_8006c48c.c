// ===== 8006c48c FUN_8006c48c =====

int FUN_8006c48c(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)(ushort)(&DAT_80499330)[param_3 * 2];
  if (uVar3 == 0x2e8) {
    param_1[0x29a] = 0;
    param_1[0x29b] = 4;
    return param_2;
  }
  iVar2 = param_1[0x292];
  param_1[0x29a] = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x7c) = 0;
  }
  param_1[0x29b] = param_3;
  param_1[0x292] = 0;
  FUN_8006ba28(param_1,uVar3,(uint)(byte)(&DAT_80499333)[param_3 * 4],
               (uint)(byte)(&DAT_80499332)[param_3 * 4]);
  if ((uVar3 < 0x25) || (0x54 < uVar3)) {
    if ((uVar3 < 0x73) || (0x85 < uVar3)) {
      if ((uVar3 < 0x86) || (0x150 < uVar3)) {
        if ((0x150 < uVar3) && (uVar3 < 0x161)) {
          param_2 = uVar3 - 0x43;
        }
      }
      else {
        param_2 = uVar3 - 0x43;
      }
    }
    else {
      param_2 = uVar3 - 0x43;
    }
  }
  else {
    param_2 = uVar3 - 0x25;
  }
  if ((&DAT_804a045e)[param_2 * 0x10] != '\x01') {
    bVar1 = false;
    if ((0x150 < uVar3) && (uVar3 < 0x161)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_800bfac4(param_1);
      return 0xd;
    }
  }
  FUN_800bfbb0(param_1);
  return 0xe;
}
