// ===== 8006dbd0 FUN_8006dbd0 =====

undefined4 FUN_8006dbd0(int param_1,undefined4 param_2,float *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  uVar2 = DAT_8057117c;
  iVar5 = 0;
  iVar7 = 0;
  switch(DAT_8057117c) {
  case 0:
    iVar7 = FUN_8014d9a4(0x2015);
    iVar5 = iVar7 + 0x2740;
    break;
  case 1:
    iVar7 = FUN_8014d9a4(0x2017);
    iVar5 = iVar7 + 0x2744;
    break;
  case 2:
    iVar7 = FUN_8014d9a4(0x201b);
    iVar5 = iVar7 + 0x273d;
    break;
  case 3:
    iVar7 = FUN_8014d9a4(0x2011);
    iVar5 = iVar7 + 0x272b;
    break;
  case 4:
    iVar7 = FUN_8014d9a4(0x2019);
    iVar5 = iVar7 + 0x273a;
    break;
  case 5:
    iVar7 = FUN_8014d9a4(0x2024);
    iVar5 = iVar7 + 0x278b;
    break;
  case 6:
    iVar7 = FUN_8014d9a4(0x2028);
    iVar5 = iVar7 + 0x2733;
    break;
  case 7:
    iVar7 = FUN_8014d9a4(0x2028);
    iVar5 = iVar7 + 0x2736;
    break;
  case 8:
    iVar7 = FUN_8014d9a4(0x2026);
    iVar5 = iVar7 + 0x274f;
  }
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar6 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    do {
      if (puVar6 == (undefined4 *)0x0) goto LAB_8006dd34;
      puVar1 = puVar6 + 2;
      puVar6 = (undefined4 *)*puVar6;
    } while (iVar5 != ((int *)*puVar1)[0x21]);
    bVar4 = FUN_8008441c((int *)*puVar1,param_2,param_3);
    if (bVar4) {
      uVar3 = 1;
    }
LAB_8006dd34:
    FUN_8006dd5c(param_1,uVar2,iVar7);
  }
  return uVar3;
}
