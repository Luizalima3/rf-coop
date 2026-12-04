// ===== 80071230 FUN_80071230 =====

void FUN_80071230(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 *in_r6;
  undefined4 *in_r7;
  int in_r8;
  int in_r9;
  undefined *in_r10;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  float local_38;
  float local_34;
  float local_30;
  
  uVar4 = FUN_80255a04();
  FUN_80035b6c(0);
  FUN_80035ba0(0);
  iVar5 = 0;
  iVar9 = 0xb;
  do {
    *(undefined4 *)((int)&DAT_804863d8 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_804863dc + iVar5) = 0;
    *(undefined4 *)((int)&DAT_804863e0 + iVar5) = 0;
    iVar5 = iVar5 + 0xc;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  DAT_80571140 = 0;
  uRam80571144 = 0x46;
  FUN_800577f0((undefined4 *)&DAT_80469958);
  FUN_80058b14(-0x7fb95e00);
  uVar8 = 0;
  do {
    FUN_80073544(uVar8);
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x21);
  FUN_8007ae84((undefined4 *)&DAT_8046acfc);
  FUN_8007ae84(&DAT_8046ad24);
  FUN_8007ae84(&DAT_8046ad74);
  FUN_8007ae84(&DAT_8046ad4c);
  FUN_8007ae84(&DAT_8046ad9c);
  FUN_8007ae84(&DAT_8046b7e4);
  FUN_8007ae84(&DAT_8046d874);
  FUN_8007ae84(&DAT_8046adc4);
  FUN_8007ae84(&DAT_8046adec);
  FUN_8007ae84((undefined4 *)&DAT_8046ae14);
  FUN_8007ae84((undefined4 *)&DAT_8046d89c);
  uVar8 = 0;
  iVar5 = 0;
  do {
    (**(code **)(*(int *)((int)&DAT_8046b810 + iVar5) + 0xc))((int)&DAT_8046b810 + iVar5);
    uVar8 = uVar8 + 1;
    iVar5 = iVar5 + 0x114;
  } while (uVar8 < 0x1e);
  FUN_800f4884();
  FUN_80076f60();
  DAT_805711b8 = 0;
  uVar10 = FUN_800bea2c((undefined4 *)&DAT_80472f48);
  uVar10 = FUN_8013e5ac(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_8046ae40);
  uVar10 = FUN_80073578(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar10 = FUN_80090424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_80471ed0);
  FUN_800b7124(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar10 = FUN_8017bd64((undefined4 *)&DAT_80475e24);
  FUN_800776b4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar10 = FUN_8008be84((undefined4 *)&DAT_8046d8c8);
  uVar10 = FUN_8008c0e0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb92738,
                        uVar4,0,in_r6,in_r7,in_r8,in_r9,in_r10);
  FUN_8008c9f0(uVar10,param_2,-0x7fb92738);
  DAT_805706e8 = uVar4;
  DAT_8057115c = uVar4;
  iVar5 = FUN_8009218c(&DAT_80471ed0,uVar4);
  FUN_80090e5c(-0x7fb8e130,iVar5);
  FUN_80077ba0();
  FUN_8000443c(-0x7fb79ba4,0,0xab);
  uVar7 = 0xab;
  FUN_8000443c(-0x7fb79af8,0,0xab);
  uVar10 = FUN_800716f4();
  DAT_80571148 = 0;
  uRam8057114c = 6;
  if (DAT_805711a8 == 0) {
    uVar10 = FUN_80097798(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                          ,0,uVar7,in_r6,in_r7,in_r8,in_r9,in_r10);
  }
  else {
    uRam80571144 = (uint)DAT_80492c5e;
  }
  FUN_80074640(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8);
  uVar3 = DAT_803369ac;
  uVar2 = DAT_803369a8;
  uVar1 = DAT_803369a4;
  uVar7 = DAT_803369a0;
  local_38 = FLOAT_80572728;
  local_34 = FLOAT_80572728;
  local_30 = FLOAT_8057272c;
  DAT_803d267c = FLOAT_80572728;
  DAT_803d2680 = FLOAT_80572728;
  DAT_803d2684 = FLOAT_8057272c;
  DAT_803d2688 = DAT_803369a0;
  DAT_803d268c = DAT_803369a4;
  DAT_803d2690 = DAT_803369a8;
  DAT_803d2694 = DAT_803369ac;
  DAT_803d2698 = 0;
  DAT_803d269c = FLOAT_80572728;
  DAT_803d26a0 = FLOAT_80572730;
  FUN_802343c8((double)FLOAT_80572734,&local_38,&local_38);
  DAT_803d270c = local_38;
  DAT_803d2710 = local_34;
  DAT_803d2714 = local_30;
  DAT_803d2718 = uVar7;
  DAT_803d271c = uVar1;
  DAT_803d2720 = uVar2;
  DAT_803d2724 = uVar3;
  DAT_803d2728 = FLOAT_80572738;
  DAT_803d26ac = local_38;
  DAT_803d26b0 = local_34;
  DAT_803d26b4 = local_30;
  DAT_803d26b8 = uVar7;
  DAT_803d26bc = uVar1;
  DAT_803d26c0 = uVar2;
  DAT_803d26c4 = uVar3;
  DAT_803d26c8 = 0;
  DAT_803d26cc = FLOAT_8057273c;
  DAT_803d26d0 = FLOAT_80572740;
  FUN_802343c8((double)FLOAT_80572734,&local_38,&local_38);
  DAT_803d2734 = local_38;
  DAT_803d2738 = local_34;
  DAT_803d273c = local_30;
  DAT_803d2740 = uVar7;
  DAT_803d2744 = uVar1;
  DAT_803d2748 = uVar2;
  DAT_803d274c = uVar3;
  DAT_803d2750 = FLOAT_80572744;
  DAT_805710ec = 1;
  FUN_8003d790(1);
  DAT_803d26a4 = 1;
  FUN_8003d7b0(DAT_803d2678,1);
  DAT_803d272c = 1;
  FUN_8003d7b0(DAT_803d2708,1);
  DAT_805710e8 = 1;
  FUN_8004e22c(1);
  if (DAT_80492b98 == '\x01') {
    FUN_800771d8(1);
  }
  else if (DAT_80492b98 == '\x02') {
    FUN_800771d8(2);
  }
  else {
    FUN_800771d8(0);
  }
  DAT_804865c8 = FLOAT_8057272c;
  DAT_804865cc = FLOAT_80572748;
  DAT_804865d0 = FLOAT_8057272c;
  puVar6 = FUN_8007d150(DAT_805706e8);
  if (*(int *)(puVar6 + 4) != 0) {
    FUN_80076fa8(0);
  }
  FUN_801e66d0((undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  FUN_8020b270();
  FUN_80035b6c(1);
  if ((DAT_80492b98 == '\x03') || (DAT_80492b98 == '\x04')) {
    DAT_8057118c = DAT_8057118c & 0xfffffffe;
  }
  else {
    DAT_8057118c = DAT_8057118c | 1;
  }
  FUN_80035ba0(1);
  FUN_80255a50();
  return;
}
