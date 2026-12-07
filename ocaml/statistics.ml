let mean xs =
  float_of_int (List.fold_left ( + ) 0 xs) /. float_of_int (List.length xs)

let median xs =
  let s = List.sort compare xs in
  let n = List.length s in
  let at i = List.nth s i in
  if n mod 2 = 1 then float_of_int (at (n / 2))
  else (float_of_int (at (n / 2 - 1) + at (n / 2))) /. 2.0

let modes xs =
  let counts = List.fold_left (fun acc x ->
    let old = try List.assoc x acc with Not_found -> 0 in
    (x, old + 1) :: List.remove_assoc x acc) [] xs in
  let highest = List.fold_left (fun m (_, c) -> max m c) 0 counts in
  if highest = 1 then [] else
    counts |> List.filter (fun (_, c) -> c = highest)
           |> List.map fst |> List.sort compare

let () =
  print_endline "Enter integers separated by spaces:";
  try
    let xs = read_line () |> String.split_on_char ' '
      |> List.filter (fun s -> String.trim s <> "") |> List.map int_of_string in
    if xs = [] then failwith "Enter at least one integer.";
    Printf.printf "Mean: %.2f\nMedian: %.2f\n" (mean xs) (median xs);
    match modes xs with
    | [] -> print_endline "Mode: No mode (all values occur once)"
    | ms -> Printf.printf "Mode: %s\n" (String.concat ", " (List.map string_of_int ms))
  with Failure msg -> Printf.eprintf "Input error: %s\n" msg
     | _ -> Printf.eprintf "Invalid input.\n"
