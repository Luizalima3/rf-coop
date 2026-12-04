// ===== 8027a488 FUN_8027a488 =====

void FUN_8027a488(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  uint local_84;
  undefined4 local_70;
  undefined4 local_58;
  uint local_54;
  undefined4 local_40;
  undefined4 local_30;
  code *local_2c;
  
  uVar6 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = (&DAT_8050b950)[iVar2];
  FUN_8022c2b0();
  iVar4 = *(int *)(iVar5 + 0x8dc);
  iVar3 = *(int *)(iVar5 + 0x8bc);
  cVar1 = *(char *)(iVar5 + 0x98c);
  FUN_8022c2d8();
  if (iVar3 != -1) {
    if ((iVar4 == 0) || (cVar1 != '\0')) {
      iVar3 = -2;
    }
    else {
      FUN_8022c2b0();
      *(undefined1 *)(iVar5 + 0x98c) = 1;
      *(undefined **)(iVar5 + 0x988) = param_3;
      FUN_8022c2d8();
      local_84 = local_84 & 0xffffff;
      local_70 = CONCAT22(local_70._0_2_,1);
      local_58 = 0x15;
      local_54 = local_84;
      local_40 = local_70;
      local_2c = FUN_8027a434;
      local_30 = (int)uVar6;
      FUN_8022c2b0();
      FUN_8022c2b0();
      cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
      iVar3 = (int)cVar1;
      if (iVar3 < 0) {
        iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
      }
      FUN_8022c2d8();
      if (*(int *)(iVar5 + 0x168) + -1 == iVar3) {
        FUN_8022c2d8();
        iVar3 = -2;
        FUN_8022c2b0();
        *(undefined1 *)(iVar5 + 0x98c) = 0;
        *(undefined4 *)(iVar5 + 0x988) = 0;
        FUN_8022c2d8();
      }
      else {
        FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
        FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_58,0x30)
        ;
        cVar1 = *(char *)(iVar5 + 0x161);
        iVar3 = *(int *)(iVar5 + 0x168) + -1;
        *(byte *)(iVar5 + 0x161) =
             cVar1 + 1U &
             ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) | (byte)((uint)(iVar3 - cVar1) >> 0x18)
                      ) >> 7);
        FUN_8022c2d8();
        iVar3 = 0;
      }
    }
  }
  if ((iVar3 != 0) && ((code *)param_3 != (code *)0x0)) {
    (*(code *)param_3)(iVar2,iVar3);
  }
  FUN_80255a50();
  return;
}
