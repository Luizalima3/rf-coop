// ===== 801916f4 FUN_801916f4 =====

/* WARNING: Removing unreachable block (ram,0x801919e8) */

undefined4 FUN_801916f4(undefined4 *param_1)

{
  sbyte sVar5;
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  short *psVar3;
  int iVar4;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  wchar_t local_58 [36];
  
  uVar7 = 0xffffffff;
  uVar6 = 0;
  local_58[0] = L'\0';
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[0xc] = 0;
  local_58[0xd] = 0;
  local_58[0xe] = 0;
  local_58[0xf] = 0;
  local_58[0x10] = 0;
  local_58[0x11] = 0;
  local_58[0x12] = 0;
  local_58[0x13] = 0;
  local_58[0x14] = 0;
  local_58[0x15] = 0;
  local_58[0x16] = 0;
  local_58[0x17] = 0;
  local_58[0x18] = 0;
  local_58[0x19] = 0;
  local_58[0x1a] = 0;
  local_58[0x1b] = 0;
  local_58[0x1c] = 0;
  local_58[0x1d] = 0;
  local_58[0x1e] = 0;
  local_58[0x1f] = 0;
  uVar9 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
  if ((1 << sVar5 & 0x1fU) == 0) {
    sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
    if ((1 << sVar5 & 0x1ffe0U) == 0) {
      sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
      if ((1 << sVar5 & 0x180000U) != 0) {
        if ((uVar9 < 0x25) || (0x54 < uVar9)) {
          if ((uVar9 < 0x73) || (0x85 < uVar9)) {
            if ((uVar9 < 0x86) || (0x150 < uVar9)) {
              if ((0x150 < uVar9) && (uVar9 < 0x161)) {
                uVar6 = uVar9 - 0x43;
              }
            }
            else {
              uVar6 = uVar9 - 0x43;
            }
          }
          else {
            uVar6 = uVar9 - 0x43;
          }
        }
        else {
          uVar6 = uVar9 - 0x25;
        }
        uVar7 = (uint)(char)(&DAT_804a045f)[uVar6 * 0x10];
        if ((uVar9 < 0x25) || (0x54 < uVar9)) {
          if ((uVar9 < 0x73) || (0x85 < uVar9)) {
            if ((uVar9 < 0x86) || (0x150 < uVar9)) {
              if ((0x150 < uVar9) && (uVar9 < 0x161)) {
                uVar9 = uVar9 - 0x43;
              }
            }
            else {
              uVar9 = uVar9 - 0x43;
            }
          }
          else {
            uVar9 = uVar9 - 0x43;
          }
        }
        else {
          uVar9 = uVar9 - 0x25;
        }
        uVar6 = (uint)(char)(&DAT_804a0460)[uVar9 * 0x10];
      }
    }
    else {
      iVar8 = (uVar9 - 0x1f8) * 0x14;
      uVar7 = (uint)(char)(&DAT_8049f7d0)[iVar8];
      uVar6 = (uint)(char)(&DAT_8049f7d1)[iVar8];
    }
  }
  else {
    iVar8 = (uVar9 - 0x287) * 0x10;
    uVar7 = (uint)(char)(&DAT_8049f1bc)[iVar8];
    uVar6 = (uint)(char)(&DAT_8049f1bd)[iVar8];
  }
  if (-1 < (int)uVar7) {
    pwVar1 = FUN_801412f8(0xe,uVar7,(int *)0x0);
    uVar7 = FUN_801a8f54((char)uVar7);
    uVar7 = uVar7 & 0xff;
    pwVar2 = local_58;
    iVar8 = 0;
    for (; *pwVar1 != L'\0'; pwVar1 = pwVar1 + 1) {
      *pwVar2 = *pwVar1;
      pwVar2 = pwVar2 + 1;
      iVar8 = iVar8 + 1;
    }
    if (uVar7 == 2) {
      iVar4 = FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8));
      FUN_800f8ebc((short *)0x805708c0,local_58 + iVar8 + iVar4 + -1,1);
    }
    else if (uVar7 < 2) {
      if (uVar7 != 0) {
        if ((int)uVar6 < 1) {
          uVar6 = -uVar6;
          psVar3 = (short *)0x805708bc;
        }
        else {
          psVar3 = (short *)&DAT_805708b8;
        }
        FUN_800f8ebc(psVar3,local_58 + iVar8,1);
        FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
      }
    }
    else if (uVar7 == 4) {
      FUN_800f8ebc((short *)0x805708c8,local_58 + iVar8,1);
      FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
    }
    else if (uVar7 < 4) {
      FUN_800f8ebc((short *)0x805708c4,local_58 + iVar8,1);
      FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
    }
    thunk_FUN_801006a4(param_1,local_58,0);
  }
  return 1;
}
