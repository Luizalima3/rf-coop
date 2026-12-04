// ===== 8018fd04 FUN_8018fd04 =====

/* WARNING: Removing unreachable block (ram,0x8018fe18) */
/* WARNING: Removing unreachable block (ram,0x8018fd14) */

void FUN_8018fd04(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar6 = (int *)(param_1 + 200);
  iVar4 = 0;
  iVar5 = param_1;
  do {
    uVar2 = FUN_80320fe4(piVar6);
    if (uVar2 == 0) {
LAB_8018fdfc:
      FUN_80157e6c(piVar6);
    }
    else {
      iVar3 = FUN_80321010(piVar6);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      bVar1 = false;
      if ((iVar3 == 1) || (iVar3 == 2)) {
        bVar1 = true;
      }
      if (!bVar1) goto LAB_8018fdfc;
      iVar3 = FUN_80190000(param_1,*(int *)(iVar5 + 4));
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x70) != 0)) {
        iVar3 = FUN_80031cf8(*(int *)(iVar3 + 0x70),0xd);
        iVar3 = *(int *)(iVar3 + 0x50);
        local_30 = *(undefined4 *)(iVar3 + 0x2c);
        local_34 = *(undefined4 *)(iVar3 + 0x1c);
        local_38 = *(undefined4 *)(iVar3 + 0xc);
        local_2c = local_38;
        local_28 = local_34;
        local_24 = local_30;
        FUN_8015811c(piVar6,&local_38);
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
    piVar6 = piVar6 + 0x15;
    if (3 < iVar4) {
      return;
    }
  } while( true );
}
