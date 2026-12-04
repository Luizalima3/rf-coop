// ===== 801f1e9c FUN_801f1e9c =====

uint FUN_801f1e9c(char param_1,char param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  uVar3 = 0;
  puVar5 = &DAT_80499214;
  if (DAT_80499214 == 0x2e8) {
    uVar3 = 0;
  }
  else {
    uVar4 = (uint)DAT_80499214;
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            param_5 = uVar4 - 0x43;
          }
        }
        else {
          param_5 = uVar4 - 0x43;
        }
      }
      else {
        param_5 = uVar4 - 0x43;
      }
    }
    else {
      param_5 = uVar4 - 0x25;
    }
    uVar4 = (uint)DAT_80499214;
    cVar1 = (&DAT_804a045f)[param_5 * 0x10];
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            param_7 = uVar4 - 0x43;
          }
        }
        else {
          param_7 = uVar4 - 0x43;
        }
      }
      else {
        param_7 = uVar4 - 0x43;
      }
    }
    else {
      param_7 = uVar4 - 0x25;
    }
    uVar4 = (uint)DAT_80499214;
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            param_8 = uVar4 - 0x43;
          }
        }
        else {
          param_8 = uVar4 - 0x43;
        }
      }
      else {
        param_8 = uVar4 - 0x43;
      }
    }
    else {
      param_8 = uVar4 - 0x25;
    }
    uVar4 = (uint)DAT_80499214;
    cVar2 = (&DAT_804a0461)[param_8 * 0x10];
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            puVar5 = (undefined2 *)(uVar4 - 0x43);
          }
        }
        else {
          puVar5 = (undefined2 *)(uVar4 - 0x43);
        }
      }
      else {
        puVar5 = (undefined2 *)(uVar4 - 0x43);
      }
    }
    else {
      puVar5 = (undefined2 *)(uVar4 - 0x25);
    }
    if ((-1 < cVar1) && ((cVar1 == param_1 || (cVar1 == param_2)))) {
      uVar3 = (uint)(byte)(&DAT_804a0460)[param_7 * 0x10];
    }
    if ((-1 < cVar2) && ((cVar2 == param_1 || (cVar2 == param_2)))) {
      uVar3 = uVar3 + (byte)(&DAT_804a0462)[(int)puVar5 * 0x10];
    }
  }
  return uVar3;
}
