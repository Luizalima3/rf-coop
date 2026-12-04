// ===== 801e7ac8 FUN_801e7ac8 =====

/* WARNING: Removing unreachable block (ram,0x801e7c98) */
/* WARNING: Removing unreachable block (ram,0x801e7ad8) */

void FUN_801e7ac8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  int *piVar7;
  double in_f31;
  double in_ps31_1;
  short local_68;
  undefined1 local_66;
  undefined1 local_65;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined *local_58 [4];
  undefined *local_48;
  undefined *local_44;
  undefined *local_40;
  undefined *local_3c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  iVar1 = FUN_80255a00();
  piVar7 = &DAT_804beaa0;
  ppuVar6 = local_58;
  iVar5 = 0;
  local_58[0] = PTR_s_TREASURE00_8033c178;
  local_58[1] = PTR_s_TREASURE01_8033c17c;
  local_58[2] = PTR_s_TREASURE02_8033c180;
  local_58[3] = PTR_s_TREASURE03_8033c184;
  local_48 = PTR_s_TREASURE04_8033c188;
  local_44 = PTR_s_TREASURE05_8033c18c;
  local_40 = PTR_s_TREASURE06_8033c190;
  local_3c = PTR_s_TREASURE07_8033c194;
  do {
    iVar4 = *piVar7;
    if ((-1 < iVar4) && (iVar2 = FUN_80031be0(*(int *)(iVar1 + 0x70),*ppuVar6), iVar2 != 0)) {
      iVar2 = *(int *)(iVar2 + 0x50);
      local_64 = *(undefined4 *)(iVar2 + 0xc);
      local_60 = *(undefined4 *)(iVar2 + 0x1c);
      local_5c = *(undefined4 *)(iVar2 + 0x2c);
      local_68 = 0x2e8;
      local_66 = 1;
      local_65 = 1;
      FUN_80183794(iVar4,&local_68);
      if (local_68 != 0x2e8) {
        piVar3 = (int *)FUN_8006bb94();
        if (piVar3[4] == 0) {
          if (piVar3[8] == 0) {
            piVar3 = (int *)FUN_80040cd8(*piVar3,0xe0,piVar3[3],piVar3 + 6);
          }
          else {
            piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0xe0);
          }
        }
        else {
          piVar3 = (int *)FUN_80040db8(*piVar3,0xe0,piVar3[3],piVar3 + 6);
        }
        if (piVar3 == (int *)0x0) break;
        FUN_801a66e4(piVar3);
        (**(code **)(*piVar3 + 0x48))(piVar3,local_68,&local_64,&DAT_804890c8,local_65,local_66);
        piVar3[0x1f] = 1;
        (**(code **)(*piVar3 + 0x50))(piVar3,&local_64);
        FUN_801a6adc(piVar3);
      }
    }
    iVar5 = iVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar5 < 8);
  FUN_80255a4c();
  return;
}
