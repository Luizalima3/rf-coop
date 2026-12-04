// ===== 801a06a0 FUN_801a06a0 =====

/* WARNING: Removing unreachable block (ram,0x801a0934) */
/* WARNING: Removing unreachable block (ram,0x801a06b0) */

void FUN_801a06a0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double in_f31;
  double dVar7;
  double in_ps31_1;
  undefined8 uVar8;
  int local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48 [4];
  float local_38;
  float local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    if (*(int **)(iVar1 + 0x161c) != (int *)0x0) {
      FUN_80157e6c(*(int **)(iVar1 + 0x161c));
      *(undefined4 *)(iVar1 + 0x161c) = 0;
    }
    if (*(int **)(iVar1 + 0x1620) != (int *)0x0) {
      FUN_80157e6c(*(int **)(iVar1 + 0x1620));
      *(undefined4 *)(iVar1 + 0x1620) = 0;
    }
    *(undefined4 *)(iVar1 + 0x1644) = 0;
  }
  else {
    FUN_801a06a0();
    iVar4 = -1;
    iVar6 = -1;
    iVar5 = -1;
    local_34 = FLOAT_80575830;
    dVar7 = (double)FLOAT_8057582c;
    local_38 = FLOAT_80575830;
    local_48[3] = FLOAT_80575830;
    local_48[0] = DAT_8033aef8;
    local_48[1] = (float)DAT_8033aefc;
    local_48[2] = (float)DAT_8033af00;
    if (DAT_8057117c == 2) {
      local_78[3] = DAT_8033af1c;
      local_68 = DAT_8033af20;
      local_64 = DAT_8033af24;
      iVar4 = FUN_8014d9a4(0x201b);
      iVar5 = 0x1b;
      iVar4 = local_78[iVar4 + 2];
      iVar6 = 200;
    }
    else if (DAT_8057117c < 2) {
      if (DAT_8057117c == 0) {
        local_54 = DAT_8033af04;
        local_50 = DAT_8033af08;
        local_4c = DAT_8033af0c;
        iVar4 = FUN_8014d9a4(0x2024);
        iVar5 = 0x1b;
        iVar4 = local_78[iVar4 + 8];
        iVar6 = 0xca;
        iVar2 = FUN_8014d9a4(0x2015);
        dVar7 = (double)local_48[iVar2 + -1];
      }
      else if (-1 < DAT_8057117c) {
        local_60 = DAT_8033af10;
        local_5c = DAT_8033af14;
        local_58 = DAT_8033af18;
        iVar4 = FUN_8014d9a4(0x2017);
        iVar5 = 0x1b;
        iVar4 = local_78[iVar4 + 5];
        iVar6 = 200;
      }
    }
    else if ((DAT_8057117c < 9) && (DAT_8057117c < 4)) {
      local_78[0] = DAT_8033af28;
      local_78[1] = DAT_8033af2c;
      local_78[2] = DAT_8033af30;
      iVar4 = FUN_8014d9a4(0x2024);
      iVar5 = 0x11;
      iVar4 = local_78[iVar4 + -1];
      iVar6 = 0xc9;
      iVar2 = FUN_8014d9a4(0x2011);
      dVar7 = (double)local_48[iVar2 + -1];
    }
    if ((((iVar4 != -1) && (iVar6 != -1)) && (iVar5 != -1)) &&
       (((piVar3 = (int *)FUN_80077dec(iVar4), piVar3 != (int *)0x0 && (piVar3[0x20] < 0)) &&
        (iVar4 = (**(code **)(*piVar3 + 0x34))(piVar3,local_48 + 3,iVar6,&DAT_804890c8), iVar4 != 0)
        ))) {
      piVar3 = FUN_800d7768(iVar5,local_48 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(iVar1 + 0x161c) = piVar3;
      FUN_80157f78(dVar7,piVar3);
    }
  }
  FUN_80255a58();
  return;
}
