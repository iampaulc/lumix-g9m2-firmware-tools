// Open Camera Firmware - Full Decompiled Program (05_program.bin)
// Total functions: 7

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
  bool in_ZR;
  
  if (!in_ZR) {
    FUN_01266a58();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
  bool in_ZR;
  
  if (!in_ZR) {
    FUN_01266a58();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(undefined4 param_1,undefined4 param_2)

{
  bool in_NG;
  bool in_OV;
  undefined4 in_cr14;
  
  if (in_NG) {
    coprocessor_storelong(0xc,in_cr14,param_2);
  }
  if (in_OV) {
    software_interrupt(0x69c447);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
  bool in_OV;
  
  if (in_OV) {
    software_interrupt(0x69c447);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(undefined4 param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  int unaff_r4;
  int unaff_r8;
  int unaff_r11;
  int unaff_lr;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  bool bVar1;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  if (!in_ZR && in_NG == in_OV) {
    unaff_lr = *(int *)(param_3 - 4);
    unaff_r11 = *(int *)(param_3 - 0xc);
    unaff_r8 = *(int *)(param_3 - 0x18);
    param_4 = (undefined2)*(undefined4 *)(param_3 - 0x28);
  }
  if (in_ZR) {
    software_interrupt(0x448527);
  }
  if (!in_CY) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_NG == in_OV) {
    param_3 = param_3 + unaff_r4 * -0x1000;
  }
  if (!in_ZR) {
    coprocessor_store(5,in_cr15,unaff_lr + 0x128);
  }
  if (!in_ZR && in_NG == in_OV) {
    unaff_r4 = unaff_r4 + -0xf8;
    coprocessor_store(3,in_cr6,unaff_r4);
  }
  if (!in_OV) {
    if (in_NG == false) {
      *(undefined2 *)(unaff_r11 + 0x77) = param_4;
    }
    else {
      coprocessor_movefromRt(0xc,2,0,in_cr8,in_cr3);
    }
    if (in_ZR) {
      coprocessor_load(0xd,in_cr1,unaff_r4 + 0x24);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar1 = (int)(param_3 | 0x730000) < 0;
  if (in_NG && bVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_storelong(0xc,in_cr11,unaff_r8);
  software_interrupt(0x833378);
  if (in_NG && bVar1) {
    coprocessor_load(6,in_cr11,unaff_r8 + 0x60);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=64) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(undefined4 param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  int unaff_r4;
  int unaff_r8;
  int unaff_r11;
  int unaff_lr;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  bool bVar1;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  if (in_ZR) {
    software_interrupt(0x448527);
  }
  if (!in_CY) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_NG == in_OV) {
    param_3 = param_3 + unaff_r4 * -0x1000;
  }
  if (!in_ZR) {
    coprocessor_store(5,in_cr15,unaff_lr + 0x128);
  }
  if (!in_ZR && in_NG == in_OV) {
    unaff_r4 = unaff_r4 + -0xf8;
    coprocessor_store(3,in_cr6,unaff_r4);
  }
  if (!in_OV) {
    if (in_NG == false) {
      *(undefined2 *)(unaff_r11 + 0x77) = param_4;
    }
    else {
      coprocessor_movefromRt(0xc,2,0,in_cr8,in_cr3);
    }
    if (in_ZR) {
      coprocessor_load(0xd,in_cr1,unaff_r4 + 0x24);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar1 = (int)(param_3 | 0x730000) < 0;
  if (in_NG && bVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_storelong(0xc,in_cr11,unaff_r8);
  software_interrupt(0x833378);
  if (in_NG && bVar1) {
    coprocessor_load(6,in_cr11,unaff_r8 + 0x60);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_01266a58 @ 0x01266a58 (size=1) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_01266a58(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


